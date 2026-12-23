/*
 * Exercise 2: Iterative and Recursive String Length
 * =================================================
 *
 * Description
 * -----------
 * Write a function that determines the length of a character string. Provide
 * both an iterative and a recursive version.
 *
 * Example
 * -------
 *     String: zdravo!
 *     Length: 7
 *
 * Input and Output
 * ----------------
 * Read a full line and print the lengths obtained using both functions.
 *
 * Source
 * ------
 * aud/presentations/12.html#задача-2
 * Section 2.2.
 */

#include <iostream>
using namespace std;

int string_length(char string[])
{
    int counter = 0;
    for (int i = 0; string[i] != '\0'; ++i)
    {
        counter++;
    }
    return counter;
}

int main()
{
    char string[100];
    cin.getline(string, 100);
    int result = string_length(string);
    cout << "Result is " << result;
}
