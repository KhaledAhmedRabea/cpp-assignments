#include <iostream>
using namespace std;

int main()
{
    int count;
    cin >> count;

    if (count == 0)
    {
        cout << "Count: 0" << endl;
        cout << "Sum: 0" << endl;
        cout << "Max: n/a" << endl;
        cout << "Min: n/a" << endl;
        return 0;
    }

    int sum = 0;
    int largest;
    int smallest;

    for (int i = 0; i < count; i++)
    {
        int x;
        cin >> x;

        sum += x;

        if (i == 0)
        {
            largest = x;
            smallest = x;
        }
        else
        {
            if (x > largest) { largest = x; }
            if (x < smallest) { smallest = x; }
        }
    }

    cout << "Count: " << count << endl;
    cout << "Sum: " << sum << endl;
    cout << "Max: " << largest << endl;
    cout << "Min: " << smallest << endl;

    return 0;
}