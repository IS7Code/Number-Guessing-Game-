// NumberGuessingGame-V0
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main() {
	srand(time(0));
	int secertNumber = rand() % 100 + 1;
	int guess = 0;
	int attempts = 0;
	

	cout << " Guess a number from 1 to 100 " << endl;

	// Gussing logic
	while ( guess != secertNumber ) {
		cout << "Enter your guess: ";
		cin >> guess;
		attempts++;

		if (guess < secertNumber) {
			cout << "Too low!\n";
		}
		else if ( guess > secertNumber ) {
			cout << " To high!\n";
		}
	}

	// user wins
	cout << "You win!" << endl;
	cout << "Attempts: " << attempts << endl;

	return 0;

	}
