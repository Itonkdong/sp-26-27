/*
 * Exercise 5: Recursive Sum of Digits
 * ===================================
 *
 * Description
 * -----------
 * Write a recursive function that calculates the sum of the digits of a
 * number.
 *
 * Examples
 * --------
 *     sumDigits(126) -> 9
 *     sumDigits(49) -> 13
 *     sumDigits(12) -> 3
 *
 * Input and Output
 * ----------------
 * Read the number and print its digit sum.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-5
 * Section 1.5.
 */

#include <iostream>
using namespace std;

int sum_digits(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n % 10 + sum_digits(n / 10);
}

int main()
{
    int n;
    cin >> n;
    cout << "Sum digits is " << sum_digits(n);
    // TODO: Implement the exercise.
}
