/*
 * Exercise 2: Replacing the Main Diagonal
 * =======================================
 *
 * Description
 * -----------
 * Find the maximum and minimum elements of a matrix. Replace every
 * main-diagonal element with the difference between that maximum and
 * minimum.
 *
 * Input and Output
 * ----------------
 * Read n and an n-by-n matrix. Print the resulting matrix.
 *
 * Source
 * ------
 * aud/presentations/9.html#задача-2
 * Section 1.2.
 */

#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    int matrix[100][100];

    // Filling by row
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> matrix[i][j];
        }
    }

    int min = matrix[0][0];
    int max = matrix[0][0];


    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            // Minimum
            if (matrix[i][j] < min)
            {
                min = matrix[i][j];
            }

            //Maximum
            if (matrix[i][j] > max)
            {
                max = matrix[i][j];
            }
        }
    }

    cout << "Min " << min << endl;
    cout << "Max " << max << endl;

    int difference = max - min;

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            // We are on the main diagonal
            if (i > j)
            {
                matrix[i][j] = difference;
            }
        }
    }


    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
