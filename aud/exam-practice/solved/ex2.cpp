#include <iostream>
using namespace std;

void transform(char string[])
{
    for (int i = 0; string[i] != '\0'; ++i)
    {
        char current_character = tolower(string[i]);
        if (string[i] == ' ')
        {
            string[i] = '#';
        }
        else if (current_character == 'z' ||
                 current_character == 'x' ||
                 current_character == 'c' ||
                 current_character == 'v' ||
                 current_character == 'b' ||
                 current_character == 'n' ||
                 current_character == 'm')
        {
            for (int j = i; string[j] != '\0'; ++j)
            {
                string[j] = string[j + 1];
            }
            i--;
        }
    }
}


int main()
{
    int n;
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; ++i)
    {
        char string[100];
        cin.getline(string, 100);
        transform(string);
        cout << string << endl;
    }
}
