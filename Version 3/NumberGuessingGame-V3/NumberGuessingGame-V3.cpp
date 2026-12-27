// NumberGuessingGame-V3
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

using namespace std;

// Defines the possible results of a player's guess.
enum GuessResult {
	TooHigh,
	TooLow,
	Correct
};

// Function Prototypes

// Generates and returns a random number between 1 and 100.
int GenerateRandomNumber();

// Reads a valid guess from the player.
int GetValidateGuess();

// Runs one round and returns true if the player wins.
bool playRound(int secretNumber, int MaxAttempts, int& attempts);

// Shows whether the guess is too high, too low, or correct.
void DisplayGuessFeedback(GuessResult result);

// Shows the final result of the round.
void DisplayResult(int attempts, int MaxAttempts, int secretNumber, bool won);

// Asks the player to play again.
bool Replay();


// Generates the secret number (1 - 100).
int GenerateRandomNumber()
{
	return rand() % 100 + 1;
}


// Repeats until the input is a number between 1 and 100.
int GetValidateGuess()
{
	int guess;

	while (true)
	{
		cout << "Enter your guess: ";
		cin >> guess;

		// Handle non-numeric input.
		if (cin.fail()) {
			cout << "Invalid input! Please enter a valid number.\n" << endl;
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			continue;
		}

		// Handle out-of-range numbers.
		if (guess < 1 || guess > 100) {
			cout << "The guess should be from 1 to 100.\n" << endl;
			continue;
		}

		break;
	}

	return guess;
}


// Lets the player guess until they win or run out of attempts.
bool playRound(int secretNumber, int MaxAttempts, int& attempts)
{
	while (attempts < MaxAttempts)
	{
		int guess;

		guess = GetValidateGuess();
		attempts++;

		GuessResult result;

		// Compare the guess with the secret number.
		if (guess > secretNumber)
		{
			result = TooHigh;
		}
		else if (guess < secretNumber)
		{
			result = TooLow;
		}
		else
		{
			result = Correct;
		}

		DisplayGuessFeedback(result);

		if (result == Correct)
		{
			return true;
		}
	}

	return false;
}


// Prints a hint based on the guess result.
void DisplayGuessFeedback(GuessResult result)
{
	switch (result)
	{
	case TooHigh:
	{
		cout << "Too High!\n";
		break;
	}

	case TooLow:
	{
		cout << "Too Low!\n";
		break;
	}

	case Correct:
	{
		cout << "Correct!\n";
		break;
	}
	}
}


// Prints win or loss, attempts, and the secret number.
void DisplayResult(int attempts, int MaxAttempts, int secretNumber, bool won)
{
	if (won)
	{
		cout << "You won! ";
	}
	else
	{
		cout << "Game Over! ";
	}

	int remainingAttempts = MaxAttempts - attempts;

	cout << "Attempts used: " << attempts << endl;
	cout << "Attempts remaining: " << remainingAttempts << endl;
	cout << "secretNumber: " << secretNumber << endl;
}


// Accepts only 'y' or 'n', returns true to play again.
bool Replay()
{
	char choice;

	cout << "\nPlay again? (y / n): ";
	cin >> choice;

	while (choice != 'y' && choice != 'n')
	{
		cout << "Invalid choice! Enter y or n: ";
		cin >> choice;
	}

	if (choice == 'n')
	{
		cout << "\nThanks for playing Guess Number!\n" << endl;
	}

	return choice == 'y';
}


int main()
{
	// Seed the random generator once.
	srand(time(0));
	const int MaxAttempts = 7;

	// Start a new round while the player wants to replay.
	do
	{
		int secretNumber = GenerateRandomNumber();
		int attempts = 0;
		bool won = playRound(secretNumber, MaxAttempts, attempts);
		DisplayResult(attempts, MaxAttempts, secretNumber, won);

	} while (Replay());
}