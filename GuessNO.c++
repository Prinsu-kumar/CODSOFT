#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Seed the random number generator
    int number_to_guess = rand() % 100 + 1;
    int guess;
    int attempts = 5; // Maximum attempts allowed

    cout << "I have selected a number between 1 and 100." << endl;
    cout << "You have " << attempts << " chances to guess it!" << endl;

    for (int i = 1; i <= attempts; i++) {
        cout << "Attempt " << i << ": Enter your guess: ";
        cin >> guess;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input! Please enter a number." << endl;
            i--; 
            continue;
        }

        if (guess < number_to_guess) {
            cout << "Too low!" << endl;
        }
        else if (guess > number_to_guess) {
            cout << "Too high!" << endl;
        }
        else {
            cout << "🎉 Congratulations! You guessed the number in " << i << " attempts." << endl;
            return 0; // End program
        }
    }

    cout << "😢 Sorry! You ran out of attempts. The number was " << number_to_guess << "." << endl;
    return 0;
}
