#include <bits/stdc++.h>
using namespace std;

/*
============================================================
              VECTOR INPUT & OUTPUT
============================================================

A vector is a dynamic array.

There are THREE common ways to take input:

    1. Create the vector with a size
    2. Start with an empty vector and use push_back()
    3. Don't know N, read until input ends (EOF)


------------------------------------------------------------
1. VECTOR WITH KNOWN SIZE
------------------------------------------------------------

If we know N before taking input:

    int n;
    cin >> n;

    vector<int> v(n);

Now the vector already has N elements.

So we can use:

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

Example:

    Input:
    5
    10 20 30 40 50

    Vector:
    [10, 20, 30, 40, 50]


IMPORTANT:

    cin >> v[i];

works because the vector already has elements.


------------------------------------------------------------
2. EMPTY VECTOR + push_back()
------------------------------------------------------------

If the vector is empty:

    vector<int> v;

Then:

    v[0] = 10;     // WRONG
    v[1] = 20;     // WRONG

There are no elements at those indexes yet.

Instead use:

    v.push_back(10);
    v.push_back(20);

Now:

    v = [10, 20]


------------------------------------------------------------
3. INPUT USING push_back()
------------------------------------------------------------

If we know how many values we will input:

    int n;
    cin >> n;

    vector<int> v;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        v.push_back(x);
    }

Example:

    Input:
    5
    10 20 30 40 50

Step by step:

    push_back(10)
    [10]

    push_back(20)
    [10, 20]

    push_back(30)
    [10, 20, 30]

    push_back(40)
    [10, 20, 30, 40]

    push_back(50)
    [10, 20, 30, 40, 50]


------------------------------------------------------------
4. UNKNOWN SIZE / READ UNTIL EOF
------------------------------------------------------------

If we DON'T know N and want to read all numbers until
there is no more input:

    vector<int> v;

    int x;

    while (cin >> x)
    {
        v.push_back(x);
    }

Example input:

    10 20 30 40 50

The vector grows automatically:

    Read 10 -> [10]

    Read 20 -> [10, 20]

    Read 30 -> [10, 20, 30]

    Read 40 -> [10, 20, 30, 40]

    Read 50 -> [10, 20, 30, 40, 50]

When there is no more input:

    cin >> x

fails, so the while loop stops.

IMPORTANT:

    while (cin >> x)

means:

    "Keep reading while input is successful."


------------------------------------------------------------
5. OUTPUT
------------------------------------------------------------

Using index:

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }


Using range-based for loop:

    for (int x : v)
    {
        cout << x << " ";
    }


------------------------------------------------------------
6. THREE INPUT METHODS
------------------------------------------------------------

KNOWN SIZE:

    vector<int> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }


KNOWN N + EMPTY VECTOR:

    vector<int> v;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }


UNKNOWN N:

    vector<int> v;

    int x;

    while (cin >> x)
    {
        v.push_back(x);
    }


------------------------------------------------------------
IMPORTANT DIFFERENCE
------------------------------------------------------------

    cin >> v[i];

    → Puts a value into an EXISTING element.


    v.push_back(x);

    → CREATES a NEW element and puts x at the end.


Think:

    v[i]
       ↓
    "Give me the element at index i."


    push_back(x)
       ↓
    "Create a new element containing x."


    while (cin >> x)
       ↓
    "Keep reading until there is no more input."


============================================================
*/

int main()
{
    int n;
    cin >> n;


    // -------------------------------------------------------
    // Method 1: Known size
    // -------------------------------------------------------

    vector<int> v1(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v1[i];
    }


    // -------------------------------------------------------
    // Method 2: Empty vector + push_back()
    // -------------------------------------------------------

    vector<int> v2;

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        v2.push_back(x);
    }


    // -------------------------------------------------------
    // Method 3: Unknown size / read until EOF
    // -------------------------------------------------------

    vector<int> v3;

    int x;

    while (cin >> x)
    {
        v3.push_back(x);
    }


    // -------------------------------------------------------
    // Output
    // -------------------------------------------------------

    cout << "v1: ";

    for (int x : v1)
    {
        cout << x << " ";
    }

    cout << endl;


    cout << "v2: ";

    for (int x : v2)
    {
        cout << x << " ";
    }

    cout << endl;


    cout << "v3: ";

    for (int x : v3)
    {
        cout << x << " ";
    }

    cout << endl;


    return 0;
}


/*
============================================================
                    QUICK REMINDER
============================================================

If size is known:

    vector<int> v(n);

    cin >> v[i];


If N is known but vector starts empty:

    vector<int> v;

    int x;
    cin >> x;

    v.push_back(x);


If N is completely unknown:

    vector<int> v;

    int x;

    while (cin >> x)
    {
        v.push_back(x);
    }


v[i]
    = access an EXISTING element

push_back(x)
    = ADD a NEW element at the end

while (cin >> x)
    = READ until input ends


Example:

    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    v = [10, 20, 30]

    v[0] = 100;

    v = [100, 20, 30]


============================================================
*/