#include <iostream>
using namespace std;

int difference_func(int matrix[][100], int i_row, int n)
{
    int min = matrix[i_row][0];
    int max = matrix[i_row][0];
    for (int j = 0; j < n; ++j)
    {
        if (matrix[i_row][j] > max)
        {
            max = matrix[i_row][j];
        }

        if (matrix[i_row][j] < min)
        {
            min = matrix[i_row][j];
        }
    }

    return max - min;
}

int main()
{
    int m, n;
    cin >> m;
    cin >> n;
    int matrix[100][100];
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            cin >> matrix[i][j];
        }
    }

    int max_difference = -1;
    int max_diffrence_index = -1;
    for (int i_row = 0; i_row < m; ++i_row)
    {
        int difference = difference_func(matrix, i_row, n);
        cout << difference << endl;

        if (i_row == 0)
        {
            max_difference = difference;
            max_diffrence_index = i_row;
            continue;
        }


        if (difference >= max_difference)
        {
            max_difference = difference;
            max_diffrence_index = i_row;
        }
    }

    cout << max_diffrence_index;
}
