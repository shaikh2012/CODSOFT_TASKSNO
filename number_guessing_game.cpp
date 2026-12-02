
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 5;

    cout << "===== Number Guessing Game =====" << endl;
    cout << "Guess a number between 1 and 100." << endl;
    cout << "You have only 5 chances!" << endl;

    for (int i = 1; i <= attempts; i++) {
        cout << "\nEnter your guess: ";
        cin >> guess;

        if (guess == secretNumber) {
            cout << "Correct! You win!" << endl;
            return 0;
        }
        else if (guess < secretNumber) {
            cout << "Too low! Try again." << endl;
        }
        else {
            cout << "Too high! Try again." << endl;
        }

        cout << "Attempts left: " << attempts - i << endl;
    }

    cout << "\nGame Over!" << endl;
    cout << "The number was: " << secretNumber << endl;

    return 0;
}
