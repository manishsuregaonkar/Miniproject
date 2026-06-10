# 2D Graphics Editor in C

## Project Overview

This project is a simple 2D Graphics Editor developed using the C programming language. The editor uses a 2D character array as a drawing canvas. Shapes are drawn using the '*' character and empty spaces are represented using the '_' character.

## Features

- Draw a Line
- Draw a Rectangle
- Draw a Triangle
- Draw a Circle
- Delete an Area from the Canvas
- Clear the Canvas
- Display the Picture
- Menu Driven Interface

## Technologies Used

- C Programming Language
- Standard Libraries:
  - stdio.h
  - stdlib.h

## Data Structure Used

A 2D character array is used to store and display the picture.

```c
char canvas[ROWS][COLS];
```

## Functions Implemented

- clearCanvas()
- displayCanvas()
- drawLine()
- drawRectangle()
- drawTriangle()
- drawCircle()
- eraseArea()

## How to Compile

Using GCC:

```bash
gcc main.c -o editor
```

## How to Run

### Linux / macOS

```bash
./editor
```

### Windows

```bash
editor.exe
```

## Menu Options

1. Draw Line
2. Draw Rectangle
3. Draw Triangle
4. Draw Circle
5. Delete Area
6. Display Picture
7. Clear Canvas
0. Exit

## Learning Outcomes

- Understanding 2D Arrays
- Function-Based Programming
- Basic Graphics Concepts
- Menu-Driven Application Development
- Shape Drawing Using Characters

## Author

Manish Suregaonkar

## GitHub Repository

This project is maintained in a GitHub repository with regular commits and updates.
