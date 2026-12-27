// NumberGuessingGame-V2
#include <iostream>  
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std

int main() {

    // Initialize variables
    char choice;
    srand(time(0));
    do {
        int secretNumber = rand() % 100 + 1;
        int guess = 0;
        const int MaxAttempts = 7;
        int attempts = 0;
        int remainingAttempts = MaxAttempts;

        // Game introduction
        cout << "\nGuess a number from 1 to 100!\n" << endl;

        // Guessing logic and input validation
        while (guess != secretNumber && remainingAttempts > 0) {

            cout << "Enter your guess: ";
            cin >> guess;

            if (cin.fail()) {
                cout << "Invalid input! Please enter a valid number.\n" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < 1 || guess > 100) {
                cout << "The guess should be from 1 to 100.\n" << endl;
                continue;
            }

            attempts++;
            remainingAttempts = MaxAttempts - attempts;

            if (guess < secretNumber) {
                cout << "Too low!\n" << endl;
            }
            else if (guess > secretNumber) {
                cout << "Too high!\n" << endl;
            }
        }

        // Winning logic
        if (guess == secretNumber) {
            cout << " You win!\n" << endl;
        }
        else {
            cout << " Game over!\n" << endl;
        }

        cout << "Secret Number: " << secretNumber << endl;
        cout << "Attempts used: " << attempts << endl;
        cout << "Attempts remaining: " << remainingAttempts << endl;

        // Replay option
        cout << "\nPlay again? (y / n): ";
        cin >> choice;

        while (choice != 'y' && choice != 'n') {
            cout << "Invalid choice! Enter y or n: ";
            cin >> choice;
        }

    } while (choice == 'y');

    if (choice == 'n') {
        cout << "\nThanks for playing Guess Number!\n" << endl;
    }

    return 0;
}