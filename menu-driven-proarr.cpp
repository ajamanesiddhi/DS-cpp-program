#include <iostream>
using namespace std;

int main()
{
    int a[100], n, choice;
    int i, pos, value, key, temp;

    cout << "Enter array size: ";
    cin >> n;

    cout << "Enter array elements:\n";
    for(i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    do
    {
        cout << "\n\n----- ARRAY MENU -----\n";
        cout << "1. Insertion\n";
        cout << "2. Deletion\n";
        cout << "3. Searching\n";
        cout << "4. Sorting\n";
        cout << "5. Updating\n";
        cout << "6. Displaying\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter position: ";
                cin >> pos;

                cout << "Enter value: ";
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

                    cout << "Element inserted successfully";
                }
                break;

            case 2:
                cout << "Enter position to delete: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position";
                }
                else
                {
                    for(i = pos - 1; i < n - 1; i++)
                    {
                        a[i] = a[i + 1];
                    }

                    n--;

                    cout << "Element deleted successfully";
                }
                break;

            case 3:
                cout << "Enter element to search: ";
                cin >> key;

                for(i = 0; i < n; i++)
                {
                    if(a[i] == key)
                        break;
                }

                if(i < n)
                    cout << "Element found at position " << i + 1;
                else
                    cout << "Element not found";

                break;

            case 4:
                for(i = 0; i < n - 1; i++)
                {
                    for(int j = 0; j < n - i - 1; j++)
                    {
                        if(a[j] > a[j + 1])
                        {
                            temp = a[j];
                            a[j] = a[j + 1];
                            a[j + 1] = temp;
                        }
                    }
                }

                cout << "Array sorted successfully";
                break;

            case 5:
                cout << "Enter position to update: ";
                cin >> pos;

                if(pos < 1 || pos > n)
                {
                    cout << "Invalid position";
                }
                else
                {
                    cout << "Enter new value: ";
                    cin >> value;

                    a[pos - 1] = value;

                    cout << "Element updated successfully";
                }
                break;

            case 6:
                cout << "Array elements are:\n";

                for(i = 0; i < n; i++)
                {
                    cout << a[i] << " ";
                }
                break;

            case 7:
                cout << "Exiting program...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 7);

    return 0;
}