#include <bits/stdc++.h>
using namespace std;

/*
============================================================
                    PREFIX SUM ARRAY
============================================================

Prefix Sum is used to quickly find the sum of a range
of elements in an array.

Instead of calculating the same range sum again and again,
we calculate prefix sums once.

------------------------------------------------------------
1. NORMAL ARRAY
------------------------------------------------------------

    int a[] = {1, 2, 3, 4, 5};

Index:

    0   1   2   3   4
    -------------------
    1   2   3   4   5


Suppose we want:

    Sum from index 1 to 3

    2 + 3 + 4 = 9

Normally, we have to loop through the range.


------------------------------------------------------------
2. WHAT IS PREFIX SUM?
------------------------------------------------------------

Prefix sum stores the sum of all elements from the
beginning up to the current index.

Example:

    Original:
    1  2  3  4  5

    Prefix:
    1  3  6  10 15


Why?

    prefix[0] = 1

    prefix[1] = 1 + 2 = 3

    prefix[2] = 1 + 2 + 3 = 6

    prefix[3] = 1 + 2 + 3 + 4 = 10

    prefix[4] = 1 + 2 + 3 + 4 + 5 = 15


------------------------------------------------------------
3. CREATING PREFIX SUM ARRAY
------------------------------------------------------------

    prefix[0] = a[0];

    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + a[i];
    }


Example:

    a:
    1  2  3  4  5

    prefix:
    1  3  6  10 15


------------------------------------------------------------
4. FINDING RANGE SUM
------------------------------------------------------------

Suppose:

    a = 1 2 3 4 5

We want:

    index 1 to index 3

    2 + 3 + 4 = 9


Prefix:

    1 3 6 10 15
      ↑     ↑
      1     3


The answer is:

    prefix[3] - prefix[0]

    10 - 1

    = 9


------------------------------------------------------------
5. GENERAL FORMULA
------------------------------------------------------------

For sum from index L to R:

    if L == 0:

        sum = prefix[R]


    otherwise:

        sum = prefix[R] - prefix[L - 1]


Example:

    L = 2
    R = 4

    a = 1 2 3 4 5

    Sum:

    3 + 4 + 5 = 12

    prefix[4] - prefix[1]

    15 - 3

    = 12


------------------------------------------------------------
6. COMPLETE EXAMPLE
------------------------------------------------------------
*/

int main()
{
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> prefix(n);

    // Input array
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }


    // Create prefix sum array
    prefix[0] = a[0];

    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + a[i];
    }


    // Print original array
    cout << "Array: ";

    for (int x : a)
    {
        cout << x << " ";
    }

    cout << endl;


    // Print prefix sum
    cout << "Prefix: ";

    for (int x : prefix)
    {
        cout << x << " ";
    }

    cout << endl;


    // Example range sum
    int L, R;
    cin >> L >> R;

    int sum;

    if (L == 0)
    {
        sum = prefix[R];
    }
    else
    {
        sum = prefix[R] - prefix[L - 1];
    }

    cout << "Range Sum: " << sum << endl;


    return 0;
}


/*
============================================================
                    IMPORTANT IDEA
============================================================

Original:

    1  2  3  4  5


Prefix:

    1  3  6  10 15
    ↑  ↑  ↑   ↑   ↑
    |  |  |   |   |
    1  1+2  1+2+3  ...
    

------------------------------------------------------------
RANGE SUM
------------------------------------------------------------

Sum L -> R

If L == 0:

    prefix[R]


Otherwise:

    prefix[R] - prefix[L - 1]


Example:

    Array:
    1 2 3 4 5

    Prefix:
    1 3 6 10 15

    L = 1
    R = 3

    prefix[3] - prefix[0]

    10 - 1

    = 9


============================================================
                    WHY USE PREFIX SUM?
============================================================

Without prefix sum:

    Each range query may require O(N).

With prefix sum:

    Building prefix array → O(N)

    Each range query       → O(1)


So if we have many queries:

    Prefix Sum is MUCH faster.


Example:

    N = 100,000
    Q = 100,000

Without prefix:

    potentially O(N × Q)

With prefix:

    O(N + Q)


============================================================
                    COMPLEXITY
============================================================

Creating prefix array:

    O(N)


One range-sum query:

    O(1)


Q queries:

    O(Q)


Total:

    O(N + Q)


Space:

    O(N)


============================================================
                    EASY MEMORY TRICK
============================================================

PREFIX means:

    "Everything BEFORE + CURRENT"


    prefix[i]
        =
    prefix[i - 1] + a[i]


For a range:

    RIGHT - BEFORE LEFT


    prefix[R] - prefix[L - 1]


============================================================
*/