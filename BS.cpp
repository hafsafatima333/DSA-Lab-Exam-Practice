// // #include <iostream>
// // using namespace std;
// // int main()
// // {
// // }

// // == == == == == == == == == == == == == == == == == == == == == Binary Search
// #include <iostream>
// using namespace std;
// int main()
// {
//     bool found = false;
//     int n = 10;

//     int arr[10] = {2, 4, 6, 8, 10, 20, 30, 40, 50, 60};
//     cout << "Sorted Array";
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << " ";
//     }
//     int key;
//     cout << "\nEnter the value: \n";
//     cin >> key;
//     int low = 0;
//     int high = n - 1;

//     while (low <= high)
//     {
//         int mid = (low + high) / 2;
//         if (arr[mid] == key)
//         {
//             cout << "Element found at index" << " " << mid << endl;
//             found = true;
//             break;
//         }

//         else if (arr[mid] < key)
//         {
//             low = mid + 1;
//         }

//         else
//         {
//             high = mid - 1;
//         }
//     }

//     if (!found)
//     {
//         cout << "Element does not exist" << endl;
//     }

//     return 0;
// }

// // // ===============================================Binary search with selection Sort

// #include <iostream>
// using namespace std;

// // int main()
// // {
// //     const int size = 10;
// //     int arr[size] = {4, 5, 1, 2, 12, 6, 43, 23, 47, 13};
// //     for (int i = 0; i < size; i++)
// //     {
// //         for (int j = i + 1; j < size; j++)
// //         {
// //             if (arr[i] > arr[j])
// //             {
// //                 int temp = arr[i];
// //                 arr[i] = arr[j];
// //                 arr[j] = temp;
// //             }
// //         }
// //     }

// //     for (int i = 0; i < size; i++)
// //     {
// //         cout << arr[i] << " ";
// //     }
// //     cout << endl;
// //     cout << "Enter value to be found in Array: ";
// //     int val;
// //     cin >> val;
// //     cout << endl;
// //     int low = 0;
// //     int high = 9;
// //     bool found = false;
// //     while (low <= high)
// //     {
// //         int mid = (low + high) / 2;
// //         if (arr[mid] == val)
// //         {
// //             cout << "Element fund at index: " << mid << endl;
// //             found = true;
// //             break;
// //         }
// //         else if (arr[mid] < val)
// //         {
// //             low = mid + 1;
// //         }
// //         else
// //         {
// //             high = mid - 1;
// //         }
// //     }
// //     if (!found)
// //     {
// //         cout << "Elemet not found!" << endl;
// //     }
// // }

#include <iostream>
using namespace std;
int main()
{
    bool found = false;
    int arr[5] = {1, 2, 3, 4, 5};
    int n = 5;

    cout << "Sorted Array" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    int key;
    cout << "Enter the key you wanna search: " << endl;
    cin >> key;

    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;
        cout << "Element found! at index";
        if (arr[mid] == key)
        {
            cout << mid << endl;
        }

        else if (arr[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    if (!found)
    {
        cout << "Element not found!" << endl;
    }

    return 0;
}