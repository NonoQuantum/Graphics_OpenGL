#include <Windows.h>
#include <glut.h>   // use <glut.h> for your personal computer
#include <cmath>




//* Camera movement (DO NOT CHANGE THESE PARAMETERS) *//
            // Default values
const float DEFAULT_RADIUS = 100.0f;
const float DEFAULT_ANGLE_X = 0.0f;
const float DEFAULT_ANGLE_Y = 0.0f;
// Camera angles for rotation
float angleX = 0.0f;
float angleY = 0.0f;
// Mouse tracking
float lastX = -100;
float lastY = -100;
bool leftButtonDown = false;
bool rightButtonDown = false;
// Camera distance from center
float radius = 100.0f;
//----------end of Camera movement----------------------------//

// you can add and update variables here
int width = 800;
int height = 600;

// cloud positions
float KEYx = 45.0f;
float KEYx2 = -30.0f;
float KEYx3 = -80.0f;

// oranges falling
float orangeY = 0.0f;
bool orangesFalling = false;


// Keyboard kyes handlers (this method handles "SPACE" key to reset the view , you can add more keys to the same method for animation)
void keyboard(unsigned char key, int x, int y) {
    switch (key) {
    case 'L':
    case 'l':
        // drop the oranges
        orangesFalling = true;
        break;

    case ' ':
        angleX = DEFAULT_ANGLE_X;
        angleY = DEFAULT_ANGLE_Y;
        radius = DEFAULT_RADIUS;
        break;
    default:
        return;
    }
    glutPostRedisplay(); //requests a redraw of the window.

}

// big cloud
void cloud() {

    glColor3f(1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(KEYx + 14, 38, -10);
    glutSolidSphere(10, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx + 20, 26, -10);
    glutSolidSphere(10, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx + 4, 22, -10);
    glutSolidSphere(10, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx - 12, 26, -10);
    glutSolidSphere(10, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx - 4, 38, -10);
    glutSolidSphere(10, 25, 25);
    glPopMatrix();

}

// medium cloud
void cloud2() {

    glColor3f(1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(KEYx2 + 10, 52, -10);
    glutSolidSphere(7, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx2 + 14, 44, -10);
    glutSolidSphere(7, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx2 + 2, 42, -10);
    glutSolidSphere(7, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx2 - 8, 44, -10);
    glutSolidSphere(7, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx2 - 2, 52, -10);
    glutSolidSphere(7, 25, 25);
    glPopMatrix();

}

// small cloud
void cloud3() {

    glColor3f(1.0f, 1.0f, 1.0f);
    glPushMatrix();
    glTranslatef(KEYx3 + 8, 14, -10);
    glutSolidSphere(6, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx3 + 11, 8, -10);
    glutSolidSphere(6, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx3 + 2, 6, -10);
    glutSolidSphere(6, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(KEYx3 - 7, 8, -10);
    glutSolidSphere(6, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(KEYx3 - 2, 14, -10);
    glutSolidSphere(6, 25, 25);
    glPopMatrix();

}

// oranges on the tree (fall on key press)
void oranges() {

    glColor3f(0.85f, 0.5f, 0.1f);

    glPushMatrix();
    glTranslatef(-25, 25 + orangeY, 20);
    glutSolidSphere(1.2, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-30, 12 + orangeY, 20);
    glutSolidSphere(1.2, 12, 12);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-32, 22 + orangeY, 21);
    glutSolidSphere(1.2, 12, 12);
    glPopMatrix();

}

void draw() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();

    //* Convert spherical to Cartesian coordinates (DO NOT CHANGE)
    float camX = radius * sinf(angleY) * cosf(angleX);
    float camY = radius * sinf(angleX);
    float camZ = radius * cosf(angleY) * cosf(angleX);
    //* End of Cartesian coordinates

    // lighting
    GLfloat lightAmbient[] = { 0.3f, 0.3f, 0.3f, 1.0f };
    GLfloat lightDiffuse[] = { 1.0f, 0.95f, 0.8f, 1.0f };
    GLfloat lightSpecular[] = { 1.0f, 1.0f, 0.9f, 1.0f };
    GLfloat position[] = { 50.0f, 80.0f, 50.0f, 1.0f };

    glEnable(GL_LIGHTING);
    glEnable(GL_LIGHT0);
    glEnable(GL_COLOR_MATERIAL);
    glEnable(GL_DEPTH_TEST);

    glLightfv(GL_LIGHT0, GL_AMBIENT, lightAmbient);
    glLightfv(GL_LIGHT0, GL_DIFFUSE, lightDiffuse);
    glLightfv(GL_LIGHT0, GL_SPECULAR, lightSpecular);
    glLightfv(GL_LIGHT0, GL_POSITION, position);

    gluLookAt(camX, camY, camZ, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);



    //**Start drawing here ***
    // BASE PLANE ( YOU CAN CHANGE IT)
    glDisable(GL_LIGHTING);

    // sky
    glColor3f(0.85f, 0.94f, 1.0f);
    glBegin(GL_QUADS);
    glVertex3f(100, 65, -30);
    glVertex3f(100, -65, -30);
    glVertex3f(-100, -65, -30);
    glVertex3f(-100, 65, -30);
    glEnd();

    // grass
    glColor3f(0.78f, 0.93f, 0.78f);
    glBegin(GL_QUADS);
    glVertex3f(80, -10, -20);
    glVertex3f(80, -50, -20);
    glVertex3f(-80, -50, -20);
    glVertex3f(-80, -10, -20);
    glEnd();

    // grass border
    glLineWidth(2.0f);
    glColor3f(0.5f, 0.7f, 0.5f);
    glBegin(GL_LINE_LOOP);
    glVertex3f(80, -10, -20);
    glVertex3f(80, -50, -20);
    glVertex3f(-80, -50, -20);
    glVertex3f(-80, -10, -20);
    glEnd();

    // clouds
    cloud();
    cloud2();
    cloud3();

    // sun
    glColor3f(1.0f, 0.85f, 0.2f);
    glPushMatrix();
    glTranslatef(70, 50, -15);
    glutSolidSphere(8, 25, 25);
    glPopMatrix();

    // tree trunk
    glPushMatrix();
    glColor3f(0.6f, 0.35f, 0.15f);
    glBegin(GL_QUADS);
    glVertex3f(-40, -20, 10);
    glVertex3f(-35, -20, 10);
    glVertex3f(-35, 5, 10);
    glVertex3f(-40, 5, 10);
    glEnd();
    glPopMatrix();
    glEnable(GL_LIGHTING);

    // tree foliage (4 cones stacked)
    glColor3f(0.1f, 0.5f, 0.15f);

    glPushMatrix();
    glTranslatef(-37, -1, 10);
    glRotatef(-90, 1, 0, 0);
    glutSolidCone(18, 25, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(-36, 7, 10);
    glRotatef(-3, 0, 0, 1);
    glRotatef(-90, 1, 0, 0);
    glutSolidCone(15, 23, 25, 25);
    glPopMatrix();
    glPushMatrix();
    glTranslatef(-35, 15, 10);
    glRotatef(-8, 0, 0, 1);
    glRotatef(-90, 1, 0, 0);
    glutSolidCone(13, 20, 25, 25);
    glPopMatrix();

    glPushMatrix();
    glTranslatef(-33, 23, 10);
    glRotatef(-20, 0, 0, 1);
    glRotatef(-90, 1, 0, 0);
    glutSolidCone(11, 20, 25, 25);
    glPopMatrix();

    // oranges on the tree
    oranges();

    // animation updates

    // clouds drift across the sky (reset when out of range)
    KEYx += 0.1f;
    if (KEYx > 110) KEYx = -110;
    KEYx2 += 0.13f;
    if (KEYx2 > 110) KEYx2 = -110;
    KEYx3 += 0.07f;
    if (KEYx3 > 110) KEYx3 = -110;

    // oranges fall when key 'L' is pressed (reset after hitting the ground)
    if (orangesFalling) {
        orangeY -= 0.15f;
        if (orangeY < -45) {
            orangeY = 0;
            orangesFalling = false;
        }
    }

    glutSwapBuffers();
}

// **** Current interactions  
// Mouse left-click to move around the object
// Mouse right-click to zoom in/out
// Space to reset the view


//***** Interaction : Mouse button press ( DO NOT CHANGE THIS METHOD)
void mouse(int button, int state, int x, int y) {
    if (button == GLUT_LEFT_BUTTON)
        leftButtonDown = (state == GLUT_DOWN);
    else if (button == GLUT_RIGHT_BUTTON)
        rightButtonDown = (state == GLUT_DOWN);
    lastX = x;
    lastY = y;
}

//***** Interaction : Mouse motion  ( DO NOT CHANGE THIS METHOD)
void motion(int x, int y) {
    float dx = (x - lastX) * 0.01f;
    float dy = (y - lastY) * 0.01f;
    if (leftButtonDown) {
        angleY += dx;
        angleX += dy;
        //  vertical angle
        if (angleX > 1.5f) angleX = 1.5f;
        if (angleX < -1.5f) angleX = -1.5f;
    }
    if (rightButtonDown) {
        radius += dy * 20.0f; // Zoom in/out faster
        // zoom range between -200 & 200
        if (radius < -200.0f) radius = -200.0f;
        if (radius > 200.0f) radius = 200.0f;
    }
    lastX = x;
    lastY = y;
    glutPostRedisplay(); //requests a redraw of the window
}


int main() {
    // double buffer + depth for animation
    glutInitDisplayMode(GLUT_RGBA | GLUT_DEPTH | GLUT_DOUBLE);

    glutInitWindowSize(width, height);
    glutCreateWindow("Write Your Group number");
    glEnable(GL_DEPTH_TEST);


    // Setup perspective projection
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluPerspective(60.0, (float)width / (float)height, 1.0, 1000.0);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();


    glutDisplayFunc(draw);
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque
    glutIdleFunc(draw);  // keep redrawing for animation

    // ****** Interaction : handlers ( DO NOT CHANGE)
    glutMouseFunc(mouse);  //  mouse button click/release handler
    glutMotionFunc(motion); // Register a callback for mouse motion while a button is held down (dragging)
    glutKeyboardFunc(keyboard);  // Register keyboard handler
    // ****** end of interaction</parameter>


    glutMainLoop();
}