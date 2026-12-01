/*
 * Exercise 3: Checking Matrix Symmetry
 * ====================================
 *
 * Description
 * -----------
 * Determine whether a square matrix is symmetric about its main diagonal.
 *
 * Input and Output
 * ----------------
 * Read n and an n-by-n matrix. Print whether it is symmetric.
 *
 * Source
 * ------
 * aud/presentations/9.html#задача-3
 * Section 1.3.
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

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            if (matrix[i][j] == matrix[j][i])
            {
                continue;
            }
            else
            {
                cout << "Asymmetric";
                return 0;
            }
        }
    }

    cout << "Symmetric";
    return 0;
}
