#include <bits/stdc++.h>
using namespace std;

// Quadratic Complexity
int main()
{
    int n, m;
    cin >> n >> m;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << "Hello" << " "; // O(1) time complexity
        }
        cout << endl;
    }

    for (int i = 1; i <= n; i++) // O(n) time complexity
    {
        for (int j = 1; j <= m; j++) // O(m) time complexity
        {
            cout << "World" << " "; // O(1) time complexity
        }
        cout << endl;
    }

    //
    return 0;
}

/*
============================================================
              QUADRATIC TIME COMPLEXITY
                     O(n²)
============================================================

Quadratic complexity usually happens when we have a loop
inside another loop, and both loops depend on n.

Example:

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            // O(1)
        }
    }

The outer loop runs n times.

For EACH outer iteration, the inner loop also runs n times.

Therefore:

    n × n = n²

So:

    Time Complexity = O(n²)


------------------------------------------------------------
            TWO DIFFERENT VARIABLES
------------------------------------------------------------

Example:

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            // O(1)
        }
    }

Outer loop:

    O(n)

Inner loop:

    O(m)

Because the loops are nested, we multiply them:

    O(n) × O(m)
    = O(n × m)

So the complexity is:

    O(nm)


------------------------------------------------------------
                  EASY RULE
------------------------------------------------------------

Nested loops:

    n loop
      ↓
    n loop

    O(n × n)
    = O(n²)


Different variables:

    n loop
      ↓
    m loop

    O(n × m)
    = O(nm)


IMPORTANT:

Nested loops → Usually MULTIPLY the complexities.

Separate loops → Usually ADD the complexities.

Example:

    O(n) + O(n)
    = O(n)

============================================================
*/