# Tic-Tac-Toe

A two-player Tic-Tac-Toe game for the terminal, written in C++.

The in-game text is in Portuguese.

## Features

- Two players taking turns on the same computer
- Win detection for rows, columns and diagonals, plus draws
- Warning when a position is invalid or already taken
- Option to restart after each match

## Getting started

You need a C++ compiler, such as **G++**.

```bash
git clone https://github.com/Joaopedro01dev/Tic-tac-toe.git
cd Tic-tac-toe
g++ main.cpp -o tic-tac-toe
./tic-tac-toe
```

On Windows (PowerShell or CMD), run the game with:

```powershell
.\tic-tac-toe.exe
```

## How to play

Each free position shows a number from 1 to 9. Type the number of the position where you want to play:

```text
 X | 2 | 3
-----------
 4 | O | 6
-----------
 7 | 8 | 9

Jogador 1 (X), escolha uma posicao:
```

Player 1 is `X` and always starts. The first player to complete a row, column or diagonal wins. After the match, type `S` (yes) to restart or `N` (no) to exit.

## Project structure

```text
Tic-tac-toe/
├── main.cpp
├── LICENSE
└── README.md
```

## License

Released under the MIT License. See [LICENSE](LICENSE) for details.
