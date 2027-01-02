#include <iostream>
using namespace std;

int main()
{
    int a[100], b[100], c[200];
    int n1, n2, i, j;

    cout << "Enter size of first array: ";
    cin >> n1;

    cout << "Enter first array elements:\n";
    for(i = 0; i < n1; i++)
    {
        cin >> a[i];
    }

    cout << "Enter size of second array: ";
    cin >> n2;

    cout << "Enter second array elements:\n";
    for(i = 0; i < n2; i++)
    {
        cin >> b[i];
    }

    for(i = 0; i < n1; i++)
    {
        c[i] = a[i];
    }

    for(j = 0; j < n2; j++)
    {
        c[i + j] = b[j];
    }

    cout << "Merged array:\n";
    for(i = 0; i < n1 + n2; i++)
    {
        cout << c[i] << " ";
    }

    return 0;
}