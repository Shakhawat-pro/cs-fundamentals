#include <bits/stdc++.h>
using namespace std;


int main()
{
    int n;
    cin >> n;

    
    // O(sqrt(n))

    for (int i = 1; i <= sqrt(n); i++)
    {
        if (n % i == 0)
        {
            cout << i << " " << n / i << " ";
        }
    }

    return 0;
}


/*
============================================================
            SQUARE ROOT TIME COMPLEXITY
                     O(sqrt(n))
============================================================

A loop is O(sqrt(n)) when it runs only up to sqrt(n).

Example:

    for (int i = 1; i <= sqrt(n); i++)

Instead of checking all numbers from 1 to n, we only
check up to sqrt(n).

If:

    n = 100

Then:

    sqrt(100) = 10

So the loop runs only 10 times instead of 100 times.


WHY DOES THIS WORK?

If i is a divisor of n, then n / i is also a divisor.

Example:

    n = 36

    1 × 36
    2 × 18
    3 × 12
    4 × 9
    6 × 6

Once we reach sqrt(36) = 6, we have found all
the divisor pairs.

Therefore, we only need to check:

    1 → sqrt(n)


So:

    Time Complexity = O(sqrt(n))


EASY RULE TO REMEMBER:

    Check up to n       → O(n)
    Check up to log n   → O(log n)
    Check up to sqrt(n) → O(sqrt(n))

============================================================
*/
