/*
 * Exercise 9: Recursive Sum of Array Elements
 * ===========================================
 *
 * Description
 * -----------
 * Calculate the sum of an integer array using a recursive function.
 *
 * Input and Output
 * ----------------
 * Read n, followed by n integers. Print the sum of the array elements.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-9
 * Section 1.9.
 */


int sum_array(int array[], int n)
{
    if (n == 1) return array[0];


    return array[n - 1] + sum_array(array, n - 1);
}

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int array[100];
    for (int i = 0; i < n; ++i)
    {
        cin >> array[i];
    }
    int sum = sum_array(array, n);
    cout << "Sum is " << sum;
}
