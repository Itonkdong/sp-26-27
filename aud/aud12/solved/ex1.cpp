/*
 * Exercise 1: Counting a Character in a String
 * ============================================
 *
 * Description
 * -----------
 * Write a function that counts how often a given character occurs in a
 * string.
 *
 * Example
 * -------
 *     String: HELLO FINKI
 *     Character: L
 *     Occurrences: 2
 *
 * Input and Output
 * ----------------
 * Read the string as a full line, then read the character. Print its number
 * of occurrences.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-1
 * Section 2.1.
 */

#include <iostream>
using namespace std;

int count_string(char string[], char character)
{
    int counter = 0;
    for (int i = 0; string[i] != '\0'; ++i)
    {
        if (string[i] == character)
        {
            counter++;
        }
    }
    return counter;
}

int main()
{
    char string[100];
    cin.getline(string, 100);
    char character;
    cin >> character;
    int result = count_string(string, character);
    cout << "Result is " << result;
}
