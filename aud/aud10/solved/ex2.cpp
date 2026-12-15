/*
 * Exercise 2: Recursive Countdown
 * ===============================
 *
 * Description
 * -----------
    * Write the recursive function count_down(int n), which prints the integers
 * from n down to 0.
 *
 * Function
 * --------
 *     void count_down(int n)
 *
 * Input and Output
 * ----------------
 * Read n and call the function to print the countdown.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-2
 * Section 1.2.
 */

#include <iostream>
using namespace std;

void count_down(int n)
{
    if (n == 0)
    {
        cout << 0;
        return;
    }

    cout << n << " ";
    count_down(n - 1);
}

int main()
{
    int n;
    cin >> n;
    count_down(n);
}
