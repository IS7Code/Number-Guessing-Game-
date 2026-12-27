# Number Guessing Game — V3

A C++ console-based number guessing game, developed as part of my programming journey.

V3 focuses on **code organization using functions**, improving readability, maintainability, and separation of responsibilities.

---

## Project Overview

The computer generates a random number between **1 and 100**, and the player tries to guess it within **7 attempts**.

The game includes input validation, feedback for each guess, final result statistics, and a replay system.

## Features

- Random number generation (1–100).
- Maximum of 7 valid attempts per round.
- Input validation for non-numeric values.
- Range validation (1–100).
- Feedback: Too High, Too Low, or Correct.
- Win and loss detection.
- Attempts tracking and remaining attempts.
- Replay system with input validation.

## What's New in V3?

The main improvement in V3 is **Function Decomposition**.

Instead of keeping most of the game logic inside `main()`, the program is divided into six independent functions.

| Function | Responsibility |
|---|---|
| `GenerateRandomNumber()` | Generates the secret number. |
| `getValidateGuess()` | Reads and validates the player's guess. |
| `playRound()` | Controls the round and tracks attempts. |
| `DisplayGuessFeedback()` | Displays feedback using `enum` and `switch-case`. |
| `DisplayResult()` | Displays the final result and statistics. |
| `Replay()` | Validates the replay choice. |

## Concepts Practiced

- Function Prototypes and Definitions.
- Function Parameters and Return Values.
- Pass by Reference (`int&`).
- Boolean Values (`bool`).
- Enumerations (`enum`).
- `switch-case` Statements.
- Input Validation using `cin.fail()`.
- Random Number Generation (`rand()` and `srand()`).
- Code Organization and Separation of Responsibilities.

## Project Structure

```text
NumberGuessingGame-V3/
│
├── NumberGuessingGame-V3.cpp
└── README.md
```

## How to Run

1. Open the project in Visual Studio.
2. Build the solution.
3. Run the console application.
4. Enter a number between 1 and 100.
5. Try to guess the secret number within 7 valid attempts.

## Learning Outcome

Through V3, I practiced breaking a program into smaller, reusable functions and assigning each function a specific responsibility.

This made the code easier to read, understand, test, and maintain.

## Version History

| Version | Main Improvement |
|---|---|
| V0 | Basic guessing game with unlimited attempts. |
| V1 | Limited attempts and win/loss detection. |
| V2 | Input validation and replay system. |
| V3 | Function-based code organization. |

---

**V3 — Completed as part of my C++ learning journey.**

*One step at a time, one improvement at a time.*