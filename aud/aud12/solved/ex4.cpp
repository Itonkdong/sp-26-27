/*
 * Exercise 4: Checking for a Substring
 * ====================================
 *
 * Description
 * -----------
 * Write a function that determines whether one string is a substring of
 * another.
 *
 * Example
 * -------
 *     face is a substring of Please faceAbook.
 *     pl
 *     Pl
 *
 * Input and Output
 * ----------------
 * Read the candidate substring on the first line and the string to search on
 * the second line. Print whether the first occurs in the second.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-4
 * Section 2.4.
 */

#include <iostream>
using namespace std;

bool is_substring(char string[], char substring[])
{
    if (strlen(substring) > strlen(string))
    {
        return false;
    }
    int j = 0;
    for (int i = 0; string[i] != '\0'; ++i)
    {
        if (string[i] == substring[j])
        {
            j++;
        }
        else
        {
            j = 0;
        }
        if (substring[j] == '\0')
        {
            return true;
        }
    }

    return false;
}

int main()
{
    char string[100];
    cin.getline(string, 100);
    char substring[100];
    cin.getline(substring, 100);
    bool result = is_substring(string, substring);
    cout << "Result is " << result;
}
