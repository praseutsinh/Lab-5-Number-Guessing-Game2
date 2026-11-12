
/*******************************
Nikolas Praseutsinh
Computer Science Fall 2026
Due: November 10, 2026
Lab 5: Number Guessing Game
create a number guessing game that allows the player to guess a random number between 1 and 100.
*********************************/

#include <iostream>
#include <string>

// Variables to keep track of the game
int guess = 0;
int random_number = rand() % 101;
int num_wins = 0;
int num_losses = 0;
std::string play_again = "yes";

// Different messages that can appear when the player wins
std::string win_messages[10] = {
    "Congratulations! You guessed the correct number!",
    "Nice work! You managed to find the number!",
    "Well done! That was a good guess!",
    "Great job! You got the number right!",
    "Impressive! You figured it out!",
    "Excellent work! You found the correct number!",
    "You got it! Your guessing paid off!",
    "Good job! Looks like you know what you're doing!",
    "That was a lucky guess, or was it?",
    "Congratulations! You successfully completed the game!"
};

// Different messages that can appear when the player loses
std::string lose_messages[10] = {
    "Unfortunately, you ran out of guesses!",
    "Better luck next time! You didn't find the number.",
    "Not quite! Maybe you'll get it next time.",
    "You used all 20 attempts without finding the number.",
    "Looks like the number got the best of you this time.",
    "Good effort! Unfortunately, that wasn't enough.",
    "You were close! Well, maybe not that close.",
    "No luck this round! Feel free to try again.",
    "You didn't get it this time, but there's always another round.",
    "Game over! The correct number remained hidden."
};

// Different messages that ask the player if they want to play again
std::string again_messages[10] = {
    "Would you like to play another round?",
    "Want to try guessing a new number?",
    "Ready to give it another try?",
    "How about another round?",
    "Would you like another chance?",
    "Think you can guess the next number?",
    "Want to see if your luck improves?",
    "Would you like to challenge yourself again?",
    "Ready to test your guessing skills once more?",
    "Would you like to play again?"
};

int main() {

    // Prints the welcome message
    std::cout << "Welcome to the Number Guessing Game!" << std::endl;

    // Keeps the game running until the player decides to stop
    while (true) {

        // Gives the player 20 attempts to guess the number
        for (int i = 0; i < 20; i++) {
            std::cout << "Guess a number between 1 and 100: ";
            std::cin >> guess;

            // Checks if the number is outside the range
            if (guess < 1 || guess > 100) {
                std::cout << "Please enter a valid number between 1 and 100." << std::endl;
                i--; // Subtracts i so the invalid number doesn't count as an attempt
                continue; // Goes back to the start of the loop
            }

            // Checks if the player guessed the correct number
            if (guess == random_number) {
                std::cout << win_messages[rand() % 10] << std::endl;
                num_wins++; // Adds 1 to the total wins
                break; // Ends the guessing loop since the player won
            }
            // Checks if the guess is lower than the correct number
            else if (guess < random_number) {
                std::cout << "Too low! Try again." << std::endl;
            }
            // If it's not correct or lower, the guess must be higher
            else {
                std::cout << "Too high! Try again." << std::endl;
            }
        }

        // Only counts as a loss if the player never guessed the correct number
        if (guess != random_number) {
            std::cout << lose_messages[rand() % 10] << std::endl;
            std::cout << "The correct number was " << random_number << "." << std::endl;
            num_losses++; // Adds 1 to the losses, not for every wrong attempt
        }

        // Picks a random message asking if the player wants to play again
        std::cout << again_messages[rand() % 10] << std::endl;
        std::cin >> play_again;

        // If the player says yes, generates a new number and restarts the game
        if (play_again == "yes" || play_again == "y") {
            random_number = rand() % 100 + 1;
            continue;
        }
        // If the player doesn't say yes, ends the game
        else {
            // Prints how many rounds the player won and lost
            std::cout << "Thanks for playing! You won " << num_wins << " times and lost " << num_losses << " times." << std::endl;
            break;
        }
    }

    return 0;
}
