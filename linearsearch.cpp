#include <iostream>
using namespace std;

int search(int arr[], int n, int x)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int main()
{
    int n, x;

    // Show source file location
    cout << "Source file: " << __FILE__ << endl << endl;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> x;

    int result = search(arr, n, x);

    if (result == -1)
        cout << "Element is not present in the array";
    else
        cout << "Element is present at index " << result;

    return 0;
}
