// C++ program for implementation of Insertion sort
#include <bits/stdc++.h>
using namespace std;

/* Function to sort an array using insertion sort */
void insertionSort(int arr[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

// Function to print array
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Driver code
int main()
{
    int n;

    // Show source file location
    cout << "Source file: " << __FILE__ << endl << endl;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "\nOriginal array:\n";
    printArray(arr, n);

    insertionSort(arr, n);

    cout << "\nSorted array:\n";
    printArray(arr, n);

    return 0;
}
