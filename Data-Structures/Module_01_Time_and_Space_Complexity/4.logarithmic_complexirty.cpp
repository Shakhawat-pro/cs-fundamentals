#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    // for (int i = 1; i <= n; i++) // O(n) time complexity
    // {
    //     cout << i << " ";
    //     if (i % 20 == 0)
    //     {
    //         cout << endl;
    //     }
    // }
    // cout << endl;

    for (int i = 1; i <= n; i *= 2) // O(log n) time complexity
    {
        cout << i << " ";
    }
    cout << endl;

    for (int i = n; i >= 1; i /= 2) // O(log n) time complexity
    {
        cout << i * i << " ";
    }
    cout << endl;

    return 0;
}

// // if the increment or decrement of the loop variable is done by multiplying or dividing by a constant factor (like 2), the number of iterations will be logarithmic with respect to n. This is because each iteration reduces the problem size by a constant factor, leading to a logarithmic number of iterations.

// how to understand this is logarithmic complexity?
// To understand why the time complexity of the second for loop is O(log n), we need to analyze
// the number of iterations it performs.
// in simple terms, the loop starts with i = 1 and doubles the value of i in each iteration (i *= 2).
// The number of iterations is determined by how many times we can multiply 1 by 2 before exceeding n.
// so if the i value multiplies or divides by 2 in each iteration, the number of iterations will be logarithmic with respect to n.

// The overall time complexity of this code is O(log n)
// because the for loop runs logarithmically with respect to n.
// The loop prints numbers that are powers of 2, starting from 1 up to n.

/*
============================================================
                LOGARITHMIC TIME COMPLEXITY
                        O(log n)
============================================================

A loop is O(log n) when the loop variable is multiplied
or divided by a constant factor in each iteration.

Example:

    for (int i = 1; i <= n; i *= 2)

Values:

    1 -> 2 -> 4 -> 8 -> 16 -> 32 -> ...

The value doubles every time, so we don't visit every
number from 1 to n.

If n = 100:

    1 -> 2 -> 4 -> 8 -> 16 -> 32 -> 64

Only about 7 iterations are needed.

Mathematically:

    1 * 2^k = n
    2^k = n
    k = log₂(n)

Therefore:

    Time Complexity = O(log n)


The same applies when dividing:

    for (int i = n; i >= 1; i /= 2)

Example:

    100 -> 50 -> 25 -> 12 -> 6 -> 3 -> 1

The value is reduced by half each time.

Therefore:

    O(log n)


EASY RULE TO REMEMBER:

    i++   /   i--       -> O(n)
    i *= 2 / i /= 2     -> O(log n)

============================================================
*/