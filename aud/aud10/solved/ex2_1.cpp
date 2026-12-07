/*
 * Exercise 2.1: Recursive Count Up
 * ================================
 *
 * Description
 * -----------
 * Write the recursive function count_up(int n), which prints the integers
 * from 0 up to n. Adapt count_down(int n) by changing the order of its
 * statements.
 *
 * Function
 * --------
 *     void count_up(int n)
 *
 * Input and Output
 * ----------------
 * Read n and call the function to print the ascending sequence.
 *
 * Source
 * ------
 * aud/presentations/10.html#задача-2.1
 * Section 1.2.1.
 */

#include <iostream>
using namespace std;


void count_up(int n)
{
    if (n == 0)
    {
        cout << 0 << " ";
        return;
    }

    count_up(n - 1);

    cout << n << " ";

    //
}

void count_up_version_2(int n, int counter)
{

    if (counter == n)
    {
        cout << n << " ";
        return;
    }


    cout << counter << " ";
    count_up_version_2(n , counter + 1);
}



int main()
{
    int n;
    cin >> n;
    count_up(n);
    cout << endl;
    count_up_version_2(n, 0);
}
