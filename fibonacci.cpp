#include <bits/stdc++.h>
using namespace std;

int fibo(int n)
{
    int f[100];
    f[0] = 0;
    f[1] = 1;

    for (int i = 2; i <= n; i++)
        f[i] = f[i - 1] + f[i - 2];

    return f[n];
}

int main()
{
    int num;

    // Show source file location
    cout << "Source file: " << __FILE__ << endl << endl;

    cout << "Enter n to print Fibonacci series and nth term: ";
    cin >> num;

    int f[100];
    f[0] = 0;
    f[1] = 1;

    // Generate series
    for (int i = 2; i <= num; i++)
        f[i] = f[i - 1] + f[i - 2];

    // Print Fibonacci series
    cout << "Fibonacci series up to " << num << " terms: ";
    for (int i = 0; i <= num; i++)
        cout << f[i] << " ";

    cout << endl;

    // Print nth Fibonacci number
    cout << "Fibonacci number " << num << " is " << f[num];

    return 0;
}
