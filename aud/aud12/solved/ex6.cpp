/*
 * Exercise 6: Checking Password Complexity
 * ========================================
 *
 * Description
 * -----------
 * Write a function that determines whether a string is complex enough to be
 * a password. It must contain at least one letter, at least one digit, and
 * at least one special character.
 *
 * Examples
 * --------
 *     zdr@v0! is a valid password.
 *     zdravo is not a valid password.
 *
 * Input and Output
 * ----------------
 * Read a full line and print whether it meets the requirements.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-6
 * Section 2.7.
 */

#include <iostream>
using namespace std;

bool is_valid_password(char string[])
{
    int letters = 0, digits = 0, spec_chars = 0;

    for (int i = 0; string[i] != '\0'; ++i)
    {
        if (isdigit(string[i]))
        {
            digits++;
        }
        else if (isalpha(string[i]))
        {
            letters++;
        }
        else
        {
            spec_chars++;
        }
    }

    if (letters == 0 || digits == 0 || spec_chars == 0)
    {
        return false;
    }

    return true;
}

int main()
{
    char string[100];
    cin.getline(string, 100);
    bool result = is_valid_password(string);
    cout << "Result is "<<result;
}
