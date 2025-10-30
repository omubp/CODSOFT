# Task 3 – Tic-Tac-Toe Game (C++)

## 🔍 Description
This is a console-based Tic-Tac-Toe game built in C++ for the CodSoft internship. Two players take turns to play on a 3x3 grid. The game checks for win, draw, and allows replay.

## ⚙️ How to Run

### Using g++
1. Open terminal or PowerShell.
2. Navigate to the project folder:
   cd CODSOFT/Task3_TicTacToe
3. Compile the code:
   g++ main.cpp -o tictactoe.exe
4. Run the program:
   ./tictactoe.exe

### Using Visual Studio or Dev-C++
- Open main.cpp in your IDE.
- Press Run or Compile & Execute.

## 🧑‍💻 What Happens After Running

1. The board is displayed:
   1 | 2 | 3
   ---+---+---
   4 | 5 | 6
   ---+---+---
   7 | 8 | 9

2. Player X is prompted:
   Player X, enter your move (1-9):

3. After each move, the board updates and switches players.

4. If a player wins:
   Player X wins!

5. If all cells are filled with no winner:
   It\'s a draw!

6. Then:
   Play again? (y/n):

## 🛡️ Input Validation
- Only numbers 1–9 are accepted.
- Already filled cells are rejected.
- Replay option is available after each game.
