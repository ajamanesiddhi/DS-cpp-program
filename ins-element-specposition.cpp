#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, pos, value;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Enter position: ";
    cin >> pos;

    cout << "Enter element to insert: ";
    cin >> value;

    if(pos < 1 || pos > n + 1 || n >= 100)
    {
        cout << "Invalid position or array full";
    }
    else
    {
        for(i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }

        a[pos - 1] = value;
        n++;

        cout << "Array after insertion:\n";
        for(i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
    }

    return 0;
}