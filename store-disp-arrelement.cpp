#include <iostream>
using namespace std;

int main()
{
    int marks[100], n, i;

    cout << "Enter number of students: ";
    cin >> n;

    cout << "Enter student marks:\n";
    for(i = 0; i < n; i++)
    {
        cin >> marks[i];
    }

    cout << "Student Marks are:\n";
    for(i = 0; i < n; i++)
    {
        cout << marks[i] << endl;
    }

    return 0;
}