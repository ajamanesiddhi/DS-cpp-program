#include <iostream>
using namespace std;

int main()
{
    int a[100], visited[100] = {0};
    int n, i, j, count;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "Frequency of each element:\n";

    for(i = 0; i < n; i++)
    {
        if(visited[i] == 1)
            continue;

        count = 1;

        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                count++;
                visited[j] = 1;
            }
        }

        cout << a[i] << " = " << count << endl;
    }

    return 0;
}