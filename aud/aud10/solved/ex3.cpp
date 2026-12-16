/*
 * Exercise 3: Finding the Next Larger Prime Recursively
 * =====================================================
 *
 * Description
 * -----------
 * Find the first prime strictly greater than a given natural number and
 * calculate its difference from that number. Use a recursive prime-search
 * function that calls a recursive primality-test function.
 *
 * Example
 * -------
 *     Input: 573
 *     Output: 577 - 573 = 4
 *
 * Input and Output
 * ----------------
 * Read the number. Print the next larger prime and the difference as an
 * equation.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-3
 * Section 1.3.
 */

#include <iostream>
using namespace std;

bool is_primeR(int n, int counter, int i)
{
    if (counter > 2) return false;

    if (n < i) return true;

    if (n % i == 0)
    {
        counter++;
    }

    return is_primeR(n, counter, i + 1);
}

int is_prime(int n)
{
    return is_primeR(n, 0 , 1);
}


int next_primeR(int number)
{
    if (is_prime(number)) return number;

    return next_primeR(number + 1);
}

int next_prime(int number)
{
    return next_primeR(number + 1);
}



int main()
{
    int n;
    cin >> n;
    int bigger_primer = next_prime(n);
    int difference = bigger_primer - n;
    cout << "Result is " << difference;
}
