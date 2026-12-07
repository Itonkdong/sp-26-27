/*
 * Exercise 6: Counting Eights Recursively
 * =======================================
 *
 * Description
 * -----------
 * Write a recursive function that counts occurrences of the digit 8 in a
 * number. If an 8 has another 8 immediately to its left, count that
 * occurrence twice.
 *
 * Examples
 * --------
 *     count8(8) -> 1
 *     count8(818) -> 2
 *     count8(8818) -> 4
 *
 * Input and Output
 * ----------------
 * Read n and print the resulting count.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-6
 * Section 1.6.
 */

int count8(int n)
{
    if (n == 0)
    {
        return 0;
    }

    if (n % 10 == 8 && (n / 10) % 10 == 8)
    {
        return 2 + count8(n / 10);
    }

    if (n % 10 == 8)
    {
        return 1 + count8(n / 10);
    }

    return 0 + count8(n / 10);
}

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int result = count8(n);
    cout << "Result is " << result;
}
