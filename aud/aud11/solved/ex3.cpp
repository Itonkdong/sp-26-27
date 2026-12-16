/*
 * Exercise 3: Adding Mirrored Array Elements
 * ==========================================
 *
 * Description
 * -----------
 * Transform an input array a into an output array b of the same size by
 * adding each element to its mirrored element. For an odd-sized array, the
 * middle result is twice the middle input element.
 *
 * Expression
 * ----------
 *     b[i] = a[i] + a[n - 1 - i]
 *
 * Example
 * -------
 *     Input array: 1 2 3 5 7
 *     Output array: 8 7 6 7 8
 *
 * Input and Output
 * ----------------
 * Read n and then n integers. Print the transformed array.
 *
 * Source
 * ------
 * aud/presentations/11.html#задача-3
 * Section 4.
 */

#include <iostream>
using namespace std;

void transform(int array[], int size)
{
    int bound = size / 2;

    if (size % 2 == 0)
    {
        bound--;
    }

    for (int i = 0; i <= bound; ++i)
    {
        int left = array[i];
        int right = array[size - 1 - i];
        int newElement = left + right;
        array[i] = newElement;
        array[size - 1 - i] = newElement;
    }
}

void print_array(int array[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        cout << *(array + i) << " ";
    }
}

int main()
{
    int n;
    cin >> n;
    int array[100];
    for (int i = 0; i < n; ++i)
    {
        cin >> array[i];
    }

    transform(array, n);
    print_array(array, n);
}
