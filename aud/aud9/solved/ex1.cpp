/*
 * Exercise 1: Difference Between Column and Row Sums
 * ==================================================
 *
 * Description
 * -----------
 * For a matrix that need not be square, calculate the sum of the elements in
 * odd-numbered columns minus the sum of the elements in even-numbered rows.
 * Count rows and columns starting from 1.
 *
 * Input and Output
 * ----------------
 * Read n rows and m columns, followed by the matrix elements row by row.
 * Print the difference between the two sums.
 *
 * Source
 * ------
 * aud/presentations/9.html#задача-1
 * Section 1.1.
 */

#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int matrix[100][100];


    // Filling by row
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            cin >> matrix[i][j];
        }
    }

    // // Filling by column
    // for (int j = 0; j < m; ++j)
    // {
    //     for (int i = 0; i < n; ++i)
    //     {
    //         cin >> matrix[i][j];
    //     }
    // }

    int sum_odd_columns = 0;
    int sum_even_rows = 0;

    // Filling by row
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            // odd column
            if ((j + 1) % 2 != 0)
            {
                sum_odd_columns += matrix[i][j];
            }

            //even row
            if ((i + 1) % 2 == 0)
            {
                sum_even_rows += matrix[i][j];
            }
        }
    }

    int difference = sum_odd_columns - sum_even_rows;
    cout << "Result is " << difference;
}
