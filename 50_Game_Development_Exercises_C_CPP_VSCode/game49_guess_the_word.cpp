/*
 * Name      : Romir Soni
 * Exercise  : 49. Guess the Word
 * Objective : Guess a fixed secret word in three attempts.
 * Extension : Reveal one letter after each wrong attempt. (included)
 * Logic     : "hint" starts as six underscores. After each wrong attempt one more
 *             letter is copied from the secret word into the hint. break stops the loop
 *             early when the guess is correct.
 */
#include <iostream>
#include <string>
using namespace std;

int main()
{
    const string secret = "planet";
    string hint(secret.size(), '_');
    string guess;
    bool won = false;

    cout << "=== Guess the Word - by Romir Soni ===\n";
    cout << "Hint: " << hint << "\n";
    for (int i = 0; i < 3; i++) {
        cout << "Guess the space word: ";
        cin >> guess;
        if (guess == secret) {
            won = true;
            break;
        }
        cout << "Try again\n";
        hint[i] = secret[i];           // reveal one more letter
        if (i < 2)
            cout << "Hint: " << hint << "\n";
    }

    if (won)
        cout << "You win\n";
    else
        cout << "Game over. Word " << secret << "\n";
    return 0;
}
