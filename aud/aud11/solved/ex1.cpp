/*
 * Exercise 1: Bubble Sort
 * =======================
 *
 * Description
 * -----------
 * Write a function that sorts an array using bubble sort. Write separate
 * functions for reading and printing array elements, and a main program that
 * tests the sorting function.
 *
 * Input and Output
 * ----------------
 * Read the array size and its elements. Print the original array and the
 * sorted array.
 *
 * Source
 * ------
 * aud/presentations/11.html#задача-1
 * Section 2.
 */


#include <iostream>
using namespace std;


void print_array(int array[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        cout << *(array + i) << " ";
    }
}


int swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void bubble_sort(int array[], int size)
{
    for (int i = 0; i < size; ++i)
    {
        for (int j = 0; j < size - 1 - i; ++j)
        {
            if (array[j] > array[j + 1])
            {
                // swap(array + j, array + j + 1);
                swap(&array[j], &array[j + 1]);
            }
        }
    }
}

int main()
{
    // int size;
    // cin >> size;
    // int array[100];
    // for (int i = 0; i < size; ++i)
    // {
    //     cin >> (array + i);
    // }
    // print_array(array, size);

    // int a = 5;
    // int b = 1;
    // cout << "Before the swap" << endl;
    // cout << a << " " << b << endl;
    // swap(&a, &b);
    // cout << "After the swap" << endl;
    // cout << a << " " << b << endl;

    int n;
    cin >> n;
    int array[100];
    for (int i = 0; i < n; ++i)
    {
        cin >> array[i];
    }

    bubble_sort(array, n);
    print_array(array, n);
}
