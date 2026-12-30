#include <iostream>
using namespace std;

bool is_odd(int number)
{
    if (number <= 0) return true;

    int last_digit = number % 10;

    if (last_digit % 2 == 0) return false;

    return is_odd(number / 10);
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

    int position_first = -1;
    int position_last = -1;

    for (int i = n - 1; i >= 0; --i)
    {
        if (is_odd(array[i]))
        {
            cout << array[i] << " ";

            if (position_last == -1)
            {
                position_last = i + 1;
            }

            position_first = i + 1;
        }
    }

    if (position_first == -1)
    {
        cout << "None";
        return 0;
    }

    cout << endl;
    cout << position_first << "," << position_last;
}
