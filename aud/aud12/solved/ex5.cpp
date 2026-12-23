/*
 * Exercise 5: Checking a String for Palindromic Order
 * ===================================================
 *
 * Description
 * -----------
 * Write a function that checks whether a string is a palindrome: it reads
 * the same from left to right and from right to left.
 *
 * Examples
 * --------
 *     dovod
 *     ana
 *     kalabalak
 *
 * Variants
 * --------
 * The presentation supplies both iterative and recursive approaches.
 *
 * Input and Output
 * ----------------
 * Read a full line and print whether it is a palindrome.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-5
 * Section 2.5.
 */

#include <iostream>
using namespace std;

void reverse_string_f(char string[], char reverse_string[])
{
    int j = 0;
    for (int i = strlen(string) - 1; i >= 0; --i)
    {
        reverse_string[j] = string[i];
        j++;
    }
    reverse_string[j] = '\0';
}

bool is_palindrome(char string[])
{
    char result_string[100];
    reverse_string_f(string, result_string);

    if (strcmp(string, result_string) == 0)
    {
        return true;
    }

    return false;
}

int main()
{
    char string[100];
    cin.getline(string, 100);
    bool result = is_palindrome(string);
    cout << "Result is "<<result;
}
