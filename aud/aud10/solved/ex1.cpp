/*
 * Exercise 1: Factorials of Cumulative Sums with Recursion
 * ========================================================
 *
 * Description
 * -----------
 * Calculate the following sum for a natural number n. Use a recursive
 * function for the sum of the first k natural numbers and a recursive
 * function for factorial.
 *
 * Expression
 * ----------
 *     1! + (1 + 2)! + (1 + 2 + 3)! + ... + (1 + 2 + ... + n)!
 *
 * Input and Output
 * ----------------
 * Read n and print the calculated sum.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-1
 * Section 1.1.
 */

#include <iostream>
using namespace std;

int fac(int n)
{
    if (n == 0)
    {
        return 1;
    }

    return n * fac(n - 1);





}

int sfn(int n)
{
    if (n == 1)
    {
        return 1;
    }

    return n + sfn(n - 1);
}

int my_sum(int n)
{
    if (n == 1)
    {
        return 1;
    }

    return fac(sfn(n)) + my_sum(n - 1);
}


int main()
{
    int n;
    cin >> n;
    int result = my_sum(n);
    cout << "Result is " << result;

    // TODO: Implement the exercise.
}
