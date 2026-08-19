#include <bits/stdc++.h>
using namespace std;

// space complexity of the following code is O(1) because we are using a constant amount of extra space to store the variables n, sum, and x, regardless of the input size. The space used does not grow with the size of the input n.
int main()
{
    int n, m;      // O(1) space complexity
    cin >> n >> m; // O(1) space complexity
    int sum = 0;   // O(1) space complexity
    int x;         // O(1) space complexity
    int a[n];      // O(n) space complexity
    int b[n][n];   // O(n^2) space complexity
    int c[n][m];   // O(n*m) space complexity

    for (int i = 1; i <= n; i++) // O(n) time complexity & O(1) space complexity
    {
        cin >> x; // O(1) time complexity
        sum += x; // O(1) time complexity
    }

    for (int i = 0; i < n; i++) // O(n) time complexity & O(1) space complexity
    {
        cin >> a[i]; // O(1) time complexity & O(1) space complexity
    }
}