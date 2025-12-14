#include <iostream>
#include <random>

using namespace std;

int main() {
    int randomNumber;
    int guess;
    int guessCount = 0;

    const int MIN = 1;
    const int MAX = 100;

    random_device engine;
    uniform_int_distribution<int> dist(MIN, MAX);

    randomNumber = dist(engine);

    cout << "Guess the random number (1-100): ";
    cin >> guess;

    while (guess != randomNumber) {
        guessCount++;

        if (guess > randomNumber) {
            cout << "Too high, try again: ";
        }
        else {
            cout << "Too low, try again: ";
        }

        cin >> guess;
    }

    guessCount++;

    cout << "Correct!" << endl;
    cout << "Number of guesses: " << guessCount << endl;

    return 0;
}
