// NumberGuessingGame-V1
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main() {
    // Initialize variables
    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int guess = 0;
    const int MaxAttempts = 7;
    int attempts = 0;
    int remainingAttempts = MaxAttempts;

    // Game introduction 
    cout << " Guess a number from 1 to 100 " << endl;

    // Gussing logic
    while (guess != secretNumber && remainingAttempts > 0) {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;
        remainingAttempts = MaxAttempts - attempts;

        if (guess < secretNumber) {
            cout << "Too low!\n";
        }
        else if (guess > secretNumber) {
            cout << " To high!\n";
        }
    }

    // winnig logic  
    if (guess == secretNumber) {

        cout << "You win!" << endl;
    }

    else {

        cout << " Game over!" << endl;
    }

    cout << "Attempts used: " << attempts << "\n" << "Attempts remainig: " << remainingAttempts << endl;
    cout << "secret Number: " << secretNumber << endl;

    return 0;

}
