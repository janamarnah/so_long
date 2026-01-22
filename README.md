*This project has been created as part of the 42 curriculum by jalamarn*

# so_long

## Description
**so_long** is a small 2D game project developed in C using the **MiniLibX** graphical library.  
The goal of the project is to create a simple tile-based game where the player navigates through a map, collects all collectibles, and reaches the exit while respecting strict movement and map validation rules.

This project introduces fundamental concepts of:
- Window management
- Event handling (keyboard input)
- Textures and sprites
- Parsing and validating files
- Basic game logic

The game is displayed from a top-down perspective and uses a `.ber` map file to define its layout.

Controls:
Key	    Action
W / ↑	Move up
A / ←	Move left
S / ↓	Move down
D / →	Move right
ESC	    Quit the game

Features:
- Player movement using keyboard inputs
- Wall collision detection
- Collectible tracking
- Exit unlocking after collecting all items
- Move counter displayed in the terminal
- Error handling for invalid maps
- Clean window closing and memory management

## Instructions
### Requirements
- **Operating System:** Linux or macOS  
- **Compiler:** `gcc`
- **Libraries:** MiniLibX (provided by 42)

### Compilation
To compile the program, use the provided Makefile. 
Simply run:
`make`
This will generate the executable so_long in the current directory.

### Installation
Installing the **MiniLibX** library is required to compile and run this project. **MiniLibX**is the graphical library provided by 42 and is used to create windows, handle events, and render images.
Once downloaded, place the MiniLibX folder in your project directory (or in a known location on your system) and compile it.
Example (Linux):
`cd minilibx-linux`
`make`

### Execution
Run the game executable:
`./so_long maps/example.ber`
Make sure you have the **MiniLibX** library installed on your system. If it's not already installed, it is available next to the project subject.

## Resources
### Documentation
- https://aurelienbrabant.fr/blog/events-with-the-minilibx
- https://www.youtube.com/watch?v=bYS93r6U0zg
- https://aurelienbrabant.fr/blog/getting-started-with-the-minilibx

### AI Usage
AI was used strictly as a development aid and not as a substitute for implementing the project logic. It was used in the following ways:
- Assisting in identifying and debugging memory leaks, as well as ensuring proper cleanup in cases of allocation failures
- Helping generate and iterate on XPM sprite files used for in-game textures
- Suggesting code formatting improvements to comply with the 42 Norm (norminette)
- Supporting the writing, structuring, and clarification of this README file
- Better understanding some of the core concepts

