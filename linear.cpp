// == == == == == == == == == = Linear search

#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 4, 8, 2, 7};
    int size = 5;
    bool found = false;
    int n;
    cout << "Enter the value: ";
    cin >> n;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == n)
        {
            cout << "Element found at index: " << arr[i] << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Element not found in the array." << endl;
    }
}