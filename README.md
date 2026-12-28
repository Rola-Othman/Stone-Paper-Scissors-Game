#	Project Title And Description
## Stone Paper Scissors Game
A console-based Stone Paper Scissors game developed using C++. The game allows the player to compete against the computer over multiple rounds, with each round's winner determined by the players' choices.

At the end of the game, the results are displayed, including the number of wins for each side and the total draws.
---
  ## Game Preview

![Game Screenshot](images/1.png) ![Game Screenshot](images/2.png)![Game Screenshot](images/3.png)![Game Screenshot](images/4.png)
---
## Table of Contents
- [Project Title And Description](#project-title-and-description) 
- [Game Preview](#game-preview)
- [Features](#features)
- [Technologies Used](#technologies-used)
- [Concepts Applied](#concepts-applied)
- [Key Design Practices](#key-design-practices)
- [Design Decisions](#design-decisions)
- [How to Play](#how-to-play)
- [What I Learned](#what-i-learned)
---
## Features

- Play against the computer.
- Choose the number of rounds (1 to 10).
- Choose a game move: Stone, Paper, or Scissors.
- Computer makes a random choice in each round.
- Display the result of each round.
- Track player wins, computer wins, and draws.
- Display the final game results and winner.
- Reset game statistics when replaying.
- Dynamic Console Colors: Changes the screen color based on the round and game results, such as green for a player win, red for a computer win, and yellow for a draw.
- Option to play again after the game ends.

---

## Technologies Used

- **Programming Language:** C++
- **Development Environment:** Visual Studio
- **Libraries:**
  - `iostream` – For input and output operations.
  - `cstdlib` – For random number generation.
  - `ctime` – For initializing random number generation using the current time.

---

## Concepts Applied

- Enumerations (`enum`).
- Structures (`struct`).
- Functions and function parameters.
- Conditional statements (`if`, `switch`).
- Loops (`for`, `do-while`).
- Arrays.
- Random number generation.
- Passing structures by reference.
- Returning structures from functions.
---

## Key Design Practices

- **Separation of Responsibilities:** Organizing functions so that each function handles a specific task.
- **Modular Design:** Dividing the program into smaller, reusable functions.
- **Using Structures:** Organizing related game data into structured groups.

---
## Design Decisions

- **Using Enumerations:** Used `enum` to represent game choices and possible winners with meaningful names instead of relying on numeric values throughout the code.

- **Grouping Related Data:** Used structures (`stRoundInfo` and `stGameResult`) to organize round information and overall game statistics into logical groups.

- **Separating Responsibilities:** Divided the game logic into dedicated functions, separating winner determination, round execution, result calculation, and output display.

- **Returning Structured Results:** Used `stGameResult` as the return type of `playRounds()` to collect and return multiple game statistics together.

- **Controlling Game Replay:** Used a `do-while` loop to ensure the game runs at least once and allow the player to replay it.
---

## How to Play

1. Run the program.
2. Enter the number of rounds (1–10).
3. Choose your move in each round:
   - `1`: Stone
   - `2`: Paper
   - `3`: Scissors
4. The computer randomly selects its move.
5. The winner of each round is displayed.
6. After all rounds are completed, the final game results are displayed.
7. Choose whether to play again or exit the game.

---

## What I Learned

- Applying C++ programming concepts in a complete project.
- Organizing code using functions and structures.
- Understanding the importance of separation of responsibilities through code review and refactoring.
- Improving code organization and function reusability.
- Working with random number generation and game logic.
---
