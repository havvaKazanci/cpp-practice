# Rock–Paper–Scissors (C++)

This is a simple C++ console game that plays a single round of Rock–Paper–Scissors between the user and the computer.  
The user types `rock`, `paper`, or `scissors`, the computer chooses randomly, and the winner is determined based on the game rules.

## What I practiced in this project

- Using `std::string` to represent user and computer choices.
- Generating random choices with `std::rand`, `std::srand`, and `std::time`.
- Separating input, game logic, and output into clear functions:
  - `getUserChoice`, `getComputerChoice`, `decideWinner`, `printResult`.
- Using `const std::string&` parameters when only reading data, to avoid unnecessary copies.

## How to run

Use any C++17-compatible compiler or IDE to build and run `main.cpp`.
