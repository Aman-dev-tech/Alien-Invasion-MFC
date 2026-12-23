# Alien Invasion – 2D MFC Game

A 2D shooting game developed in **C++ using Microsoft Foundation Classes (MFC)** as an Object-Oriented Programming project.

## About the Project

Alien Invasion is a desktop shooting game in which the player controls a spaceship and destroys incoming aliens. Aliens continuously appear at random positions and gradually increase their movement speed, making the game more challenging.

## Game Controls

| Key | Function |
|---|---|
| Left Arrow | Move left |
| Right Arrow | Move right |
| Up Arrow | Move up |
| Down Arrow | Move down |
| SPACE | Shoot bullets |
| R | Restart the game |

## Main Features

- Four-direction spaceship movement.
- Continuous alien spawning at random positions.
- Gradual increase in alien movement speed.
- Bullet firing and collision detection.
- Score increases by 10 for every alien destroyed.
- Winning condition: Reach 200 points.
- Losing condition: An alien reaches the bottom or hits the spaceship.
- Double buffering for smoother graphics.

## Technologies Used

- C++
- Microsoft Foundation Classes (MFC)
- Visual Studio
- Object-Oriented Programming

## OOP Concepts Implemented

- **Inheritance:** Player, Alien, and Bullet inherit from GameObject.
- **Encapsulation:** Data and related functions are grouped inside classes.
- **Abstraction:** GameObject provides a common abstract interface.
- **Polymorphism:** Derived classes implement their own Update() and Draw() functions.
- **Composition:** Game contains the player and collections of aliens and bullets.

## Project Classes

| Class | Responsibility |
|---|---|
| GameObject | Common base class for game objects |
| Player | Controls the spaceship |
| Alien | Controls alien movement and drawing |
| Bullet | Handles bullet movement and drawing |
| Game | Manages game logic, score, collisions, and game status |
| CMainFrame | Handles the main window, keyboard input, timer, and painting |
| CAlienInvasionApp | Initializes the MFC application |

## How to Run

1. Download or clone this repository.
2. Open `AlienInvasion.sln` in Visual Studio.
3. Make sure the MFC components are installed.
4. Select the appropriate configuration, such as Debug and x64.
5. Build the solution.
6. Run the application.

## Developer

**Aman Ullah**
**Abdul Qayyum**

BS Computer Science Student

University of the Punjab, Lahore

---

*Developed as an academic project to demonstrate C++ OOP concepts and MFC-based Windows application development.*
