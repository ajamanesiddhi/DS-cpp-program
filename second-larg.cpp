#include <iostream>
using namespace std;

int main()
{
    int a[100], n, i, j, temp;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(a[j] < a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    int found = 0;

    for(i = 1; i < n; i++)
    {
        if(a[i] != a[0])
        {
            cout << "Second largest element = " << a[i];
            found = 1;
            break;
        }
    }

    if(found == 0)
        cout << "Second largest element does not exist";

    return 0;
}