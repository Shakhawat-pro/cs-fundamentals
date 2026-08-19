#include <bits/stdc++.h>
using namespace std;

/*
============================================================
                VECTOR MODIFIERS & ALGORITHMS
============================================================


1. assign()
------------------------------------------------------------

Copies/replaces the contents of a vector.

    vector<int> v = {1, 2, 3, 4, 5};
    vector<int> v2;

    v2.assign(v.begin(), v.end());

Now:

    v2 = {1, 2, 3, 4, 5}


You can also do:

    v2 = v;

Both copy the elements of v into v2.

Time Complexity:

    O(N)

because N elements need to be copied.


============================================================
2. push_back()
============================================================

Adds an element to the END.

    v.push_back(10);

Example:

    {1, 2, 3}
             ↓
    push_back(10)

    {1, 2, 3, 10}

Time Complexity:

    O(1) amortized

Sometimes it can take O(N) when the vector needs to
allocate new memory and move its existing elements.


============================================================
3. pop_back()
============================================================

Removes the LAST element.

    v.pop_back();

Example:

    {1, 2, 3, 4, 5}
                ↓
            pop_back()

    {1, 2, 3, 4}

Time Complexity:

    O(1)


============================================================
4. insert()
============================================================

Inserts an element at a specific position.

Example:

    vector<int> v = {1, 2, 4, 5};

    v.insert(v.begin() + 2, 3);

Result:

    {1, 2, 3, 4, 5}
          ↑
        inserted

Why can it be O(N)?

Because elements after the insertion position may need
to be shifted to the right.

Example:

    1 2 4 5
        ↓

Insert 3:

    1 2 3 4 5
        ↓
    4 and 5 had to move


Time Complexity:

    O(N + K)

where:

    N = elements that may need to be shifted
    K = number of elements being inserted


============================================================
5. erase()
============================================================

Removes an element or range of elements.

Remove ONE element:

    v.erase(v.begin() + 2);

Example:

    {1, 2, 3, 4, 5}
          ↓

    {1, 2, 4, 5}

Remove a RANGE:

    v.erase(v.begin() + 1, v.begin() + 3);

This removes elements at:

    index 1
    index 2


Why can erase be O(N)?

Because elements after the erased position may need
to be shifted to the left.


Time Complexity:

    O(N + K)

where K is the number of elements removed.

For a single erase, think:

    O(N)


============================================================
6. replace()
============================================================

replace() is NOT a vector function.

It is a standard library algorithm.

    replace(v.begin(), v.end(), oldValue, newValue);


Example:

    vector<int> v = {1, 2, 2, 4, 2};

    replace(v.begin(), v.end(), 2, 100);

Result:

    {1, 100, 100, 4, 100}


It checks every element.

Therefore:

    Time Complexity = O(N)


============================================================
7. find()
============================================================

find() is also NOT a vector function.

It is a standard library algorithm.

    find(v.begin(), v.end(), value);


Example:

    vector<int> v = {10, 20, 30, 40};

    auto it = find(v.begin(), v.end(), 30);


If found:

    it != v.end()


If NOT found:

    it == v.end()


Example:

    if (it != v.end())
    {
        cout << "Found";
    }
    else
    {
        cout << "Not found";
    }


Because find() may need to check every element:

    Time Complexity = O(N)


============================================================
                    COMPLETE EXAMPLE
============================================================
*/

int main()
{
    vector<int> v = {1, 2, 3, 4, 5};

    // -------------------------------------------------------
    // assign()
    // -------------------------------------------------------

    vector<int> v2;

    v2.assign(v.begin(), v.end());

    cout << "v2: ";

    for (int x : v2)
    {
        cout << x << " ";
    }
    cout << "  ---- After assign() v2 = v" << endl;

    // -------------------------------------------------------
    // push_back()
    // -------------------------------------------------------

    v.push_back(6);

    cout << "After push_back(): ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "  ---- Add 6 to the end" << endl;

    // -------------------------------------------------------
    // pop_back()
    // -------------------------------------------------------

    v.pop_back();

    cout << "After pop_back(): ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "  ---- Remove from end" << endl;

    // -------------------------------------------------------
    // insert()
    // -------------------------------------------------------

    // Insert 100 at index 2
    v.insert(v.begin() + 2, 100);

    cout << "After insert(): ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "  ---- Insert 100 at index 2" << endl;

    // -------------------------------------------------------
    // erase()
    // -------------------------------------------------------

    // Remove element at index 2
    v.erase(v.begin() + 2);

    cout << "After erase(): ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "  ---- Remove element at index 2" << endl;

    // Remove a range of elements from index 1 to 3 (exclusive)
    v.erase(v.begin() + 1, v.begin() + 3);

    cout << "After erase range: ";
    for (int x : v)
        cout << x << " ";

    cout << "  ---- Remove elements from index 1 to 3 (exclusive)" << endl;

    // -------------------------------------------------------
    // replace()
    // -------------------------------------------------------

    // Replace every 2 with 200
    replace(v.begin(), v.end(), 2, 200);

    cout << "After replace(): ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << "  ---- Replace every 2 with 200" << endl;

    

    // -------------------------------------------------------
    // find()
    // -------------------------------------------------------

    // vector<int>::iterator it = find(v.begin(), v.end(), 4);
    // cout << "before find(): ";
    // for (int x : v)
    // {
    //     cout << x << " ";
    // }
    auto it = find(v.begin(), v.end(), 4); // Using auto for iterator type

    if (it != v.end())
    {
        cout << "4 found" << endl;
    }
    else
    {
        cout << "4 not found" << endl;
    }

    cout << *it << endl; // Dereference the iterator to get the value
    cout << *it << " is found at index " << distance(v.begin(), it) << endl;

    return 0;
}

/*
============================================================
                    QUICK MEMORY TABLE
============================================================

Operation               Meaning                  Complexity
------------------------------------------------------------

v.assign()              Copy/replace elements     O(N)

v = v2                  Copy vector               O(N)

v.push_back(x)          Add at end                O(1) amortized

v.pop_back()            Remove from end           O(1)

v.insert()              Insert at position        O(N + K)

v.erase()               Remove from position      O(N + K)

replace()               Replace matching values   O(N)

find()                  Search for a value        O(N)


IMPORTANT:

    push_back()
        → Usually O(1)

    pop_back()
        → O(1)

    insert()
        → Can require shifting elements

    erase()
        → Can require shifting elements

    find()
        → Linear search

    replace()
        → Checks every element


============================================================
*/