#include <bits/stdc++.h>
using namespace std;

// What is the time complexity of the following code?

// Problem 1: O(n^2) - because the outer loop runs n times and the inner loop also runs n times for each iteration of the outer loop, resulting in a total of n * n = n^2 iterations.
int problem1()
{
    int n;
    cin >> n;

    int i = 0, sum = 0;

    while (i < n) // O(n) time complexity
    {
        int j = 0;
        while (j < n) // O(n) time complexity
        {
            sum += j;
            j += 2;
        }

        i++;
    }

    cout << sum << endl;
    return 0;
}

// Problem 2: O(n^2) - because the first nested loop has a time complexity of O(n^2) and the second loop has a time complexity of O(n), resulting in a total time complexity of O(n^2).
int problem2()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i += 10) // O(n) time complexity
    {
        for (int j = n; j >= 0; j--) // O(n) time complexity
        {
            cout << "Hello" << endl;
        }
    }

    for (int i = 0; i < n; i++) // O(n) time complexity
    {
        cout << "Hi" << endl;
    }
}
