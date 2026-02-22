#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class GuessingGame {
private:
    int secretNumber;
    int attempts;

public:
    GuessingGame() {
        srand(time(0));               // Seed random number
        secretNumber = rand() % 100 + 1; // Range: 1 to 100
        attempts = 0;
    }

    void play() {
        int guess;

        cout << "===== Number Guessing Game =====\n";
        cout << "Guess a number between 1 and 100\n";

        do {
            cout << "Enter your guess: ";
            cin >> guess;
            attempts++;

            if (guess > secretNumber) {
                cout << "Too high! Try again.\n";
            } else if (guess < secretNumber) {
                cout << "Too low! Try again.\n";
            } else {
                cout << "\n?? Correct! You guessed the number.\n";
                cout << "Total attempts: " << attempts << endl;
            }

        } while (guess != secretNumber);
    }
};

int main() {
    GuessingGame game;
    game.play();
    return 0;
}
s
