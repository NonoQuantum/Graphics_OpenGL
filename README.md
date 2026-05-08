# OpenGL 3D Animated Scene

A real-time 3D scene built with C++, OpenGL, and GLUT. Features an animated environment with interactive camera controls, dynamic lighting, and key-triggered animations.

---

## What it looks like

A 3D outdoor scene with:
- A sky, grass field, and animated sun
- 3 clouds drifting across the sky at different speeds
- A tree with stacked cone foliage and oranges that fall on key press
- Full lighting with ambient, diffuse, and specular components

---

## Controls

| Input | Action |
|---|---|
| Left click + drag | Rotate camera around the scene |
| Right click + drag | Zoom in / out |
| L key | Drop the oranges from the tree |
| Space | Reset camera to default position |

---

## How it works

**Camera** — Uses spherical to Cartesian coordinate conversion to orbit around the scene. Mouse drag updates the horizontal and vertical angles, right-click drag adjusts the radius.

**Animation** — Clouds move across the sky continuously and reset when they go off screen. Each cloud moves at a slightly different speed for a natural look. Oranges fall when triggered and reset after hitting the ground.

**Lighting** — A single directional light with ambient, diffuse, and specular components simulates sunlight from above the scene.

---

## Requirements

- C++ compiler (MSVC or MinGW)
- OpenGL
- GLUT (freeglut recommended)
- Visual Studio (project was built with VS)

---

## Running it

1. Clone the repo
2. Open the `.sln` file in Visual Studio
3. Make sure GLUT is linked in your project properties
4. Build and run

---

## Built with

- C++
- OpenGL (fixed-function pipeline)
- GLUT / freeglut
- Visual Studio
