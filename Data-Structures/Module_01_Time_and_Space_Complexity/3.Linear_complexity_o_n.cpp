#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;    // O(1) time complexity
    cin >> n; // O(1) time complexity

    for (int i = 1; i <= n; i++) // O(n) time complexity
    {
        cout << i << " "; // O(1) time complexity
    }
    cout << endl; // O(1) time complexity
    for (int i = 1; i <= n; i += 2) // O(n) time complexity
    {
        cout << i << " "; // O(1) time complexity
    }
    return 0;
}

// The overall time complexity of this code is O(n)
// because the two for loops run sequentially, each with a time complexity of O(n).
// The first loop prints numbers from 1 to n,
// and the second loop prints the squares of odd numbers from 1 to n.
// The constant time operations (O(1)) inside the loops do not affect the overall linear time complexity.
