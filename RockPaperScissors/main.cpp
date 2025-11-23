#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

// Rock–Paper–Scissors - C++ Console Game

// Reads the user's choice ("rock", "paper", or "scissors") from the console.
// Keeps asking until a valid choice is entered.
std::string getUserChoice();

// Generates a random choice ("rock", "paper", or "scissors") for the computer.
std::string getComputerChoice();

// Decides the winner based on user and computer choices.
// Returns:
//   0  -> draw
//   1  -> user wins
//  -1  -> computer wins
int decideWinner(const std::string& userChoice,
                 const std::string& computerChoice);

// Prints both choices and the final result to the console.
void printResult(const std::string& userChoice,
                 const std::string& computerChoice,
                 int winner);

int main()
{
    // Seed the random number generator once at the start of the program.
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    std::string userChoice = getUserChoice();
    std::string computerChoice = getComputerChoice();

    int winner = decideWinner(userChoice, computerChoice);
    printResult(userChoice, computerChoice, winner);

    return 0;
}

std::string getUserChoice()
{
    std::string choice;

    while (true) {
        std::cout << "Please type your choice (rock, paper, or scissors): ";
        std::cin >> choice;

        if (choice == "rock" || choice == "paper" || choice == "scissors") {
            return choice;
        }

        std::cout << "Invalid choice. Please try again.\n";
    }
}

std::string getComputerChoice()
{
    // Available options for the computer.
    std::string options[3] = {"rock", "paper", "scissors"};

    // Generate a random index in the range [0, 2].
    int index = std::rand() % 3;

    return options[index];
}

int decideWinner(const std::string& userChoice,
                 const std::string& computerChoice)
{
    // Draw case: both choices are the same.
    if (userChoice == computerChoice) {
        return 0;
    }

    // Conditions where the user wins.
    bool userWins =
        (userChoice == "rock"     && computerChoice == "scissors") ||
        (userChoice == "paper"    && computerChoice == "rock")     ||
        (userChoice == "scissors" && computerChoice == "paper");

    if (userWins) {
        return 1;   // user wins
    }

    return -1;      // computer wins
}

void printResult(const std::string& userChoice,
                 const std::string& computerChoice,
                 int winner)
{
    std::cout << "\nYou chose:      " << userChoice << "\n";
    std::cout << "Computer chose: " << computerChoice << "\n";

    if (winner == 0) {
        std::cout << "Result: Draw.\n";
    } else if (winner == 1) {
        std::cout << "Result: You win!\n";
    } else {
        std::cout << "Result: Computer wins.\n";
    }
}
