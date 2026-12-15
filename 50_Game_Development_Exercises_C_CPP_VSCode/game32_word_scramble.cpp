/*
 * Name      : Romir Soni
 * Exercise  : 32. Word Scramble
 * Objective : Unscramble a word.
 * Extension : Select a random word from a vector. (included)
 * Logic     : A random word is taken from the vector and its letters are shuffled. The
 *             do-while loop shuffles again if the result happens to equal the original
 *             word. The answer is changed to capitals, so any case is accepted.
 */
#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand((unsigned)time(nullptr));
    vector<string> words = {"APPLE", "PLANET", "ROBOT", "SCHOOL", "TIGER", "CODING"};
    string word = words[rand() % words.size()];

    string scrambled = word;
    do {
        for (int i = (int)scrambled.size() - 1; i > 0; i--)
            swap(scrambled[i], scrambled[rand() % (i + 1)]);
    } while (scrambled == word);

    cout << "=== Word Scramble - by Romir Soni ===\n";
    cout << "Unscramble";
    for (char c : scrambled)
        cout << " " << c;
    cout << ": ";

    string guess;
    cin >> guess;
    for (char &c : guess)
        c = (char)toupper((unsigned char)c);

    if (guess == word)
        cout << "Correct\n";
    else
        cout << "Answer " << word << "\n";
    return 0;
}
