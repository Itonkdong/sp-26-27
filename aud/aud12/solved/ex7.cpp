/*
 * Exercise 7: Switching Letter Case and Filtering Characters
 * ==========================================================
 *
 * Description
 * -----------
 * Write a function that changes lowercase letters to uppercase and uppercase
 * letters to lowercase, and removes all digits and special characters from
 * the string.
 *
 * Example
 * -------
 *     Input: 0v@ePr1m3R
 *     VEpRMr
 *     Output: VEpRMr
 *
 * Input and Output
 * ----------------
 * Read a full line. Print the transformed string, retaining only letters.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-7
 * Section 2.8.
 */

#include <cctype>

void transform(char string[])
{
    for (int i = 0; string[i] != '\0'; ++i)
    {
        if (isalpha(string[i]))
        {
            if (isupper(string[i]))
            {
                string[i] = tolower(string[i]);
            }
            else
            {
                string[i] = toupper(string[i]);
            }
        }
        else
        {
            // Remove spec chars and digits
            for (int j = i; string[j] != '\0'; ++j)
            {
                string[j] = string[j + 1];
                if (string[i] == '\0') break;
            }
            i--;
        }
    }
}

#include <iostream>
using namespace std;

int main()
{
    char string[100];
    cin.getline(string, 100);
    cout << "Before the function call " << string << endl;
    transform(string);
    cout << "Result is " << string;
}
