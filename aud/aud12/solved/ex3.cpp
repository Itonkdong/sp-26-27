/*
 * Exercise 3: Extracting a Substring by Position and Length
 * =========================================================
 *
 * Description
 * -----------
 * Print the substring of a given string specified by a starting position and
 * a length. Positions are zero-based: position 0 is the first character.
 *
 * Input and Output
 * ----------------
 * Read the string as a full line, then the starting position and the
 * requested length. Print the substring beginning at that position.
 *
 * Example
 * -------
 *     String: banana
 *     Position: 2
 *     Length: 4
 *     Output: nana
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-3
 * Section 2.3.
 */

#include <iostream>
using namespace std;

int main()
{
    char string[100];
    cin.getline(string, 100);
    int start, length;
    cin >> start >> length;

    if (start >= strlen(string))
    {
        cout << "Error";
        return 1;
    }

    char substring[100];

    int j = 0;
    for (int i = start; (i < start + length) && (string[i] != '\0'); ++i)
    {
        substring[j] = string[i];
        j++;
    }
    substring[j] = '\0';

    cout << "Result is " << substring;
}
