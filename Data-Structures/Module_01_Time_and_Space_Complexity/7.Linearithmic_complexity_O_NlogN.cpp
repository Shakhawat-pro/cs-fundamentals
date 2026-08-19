#include <bits/stdc++.h>
using namespace std;

// Linearithmic Complexity O(n log n)
int main()
{

    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) // O(n) time complexity
    {
        for (int j = 1; j <= n; j *= 2) // O(log n) time complexity
        {
            cout << "Hello" << " "; // O(1) time complexity
        }
        cout << endl;
    }

    return 0;

}

