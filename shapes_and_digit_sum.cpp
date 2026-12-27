#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;

    cout << "TRIANGLE" << endl;
    for (int row = 1; row <= n; row++)
    {
        for (int col = 1; col <= row; col++)
        {
            cout << "*";
        }
        cout << endl;
    }

    cout << "SQUARE" << endl;
    for (int row = 1; row <= n; row++)
    {
        for (int col = 1; col <= n; col++)
        {
            cout << n;
        }
        cout << endl;
    }

    int number = 4321;
    int sum = 0;
    while (number > 0)
    {
        sum = sum + number % 10;
        number = number / 10;
    }
    cout << "SUM OF DIGITS OF 4321: " << sum << endl;

    return 0;
}