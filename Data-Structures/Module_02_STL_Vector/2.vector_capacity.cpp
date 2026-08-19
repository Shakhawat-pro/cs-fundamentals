#include <bits/stdc++.h>
using namespace std;

/*
============================================================
                    C++ VECTOR
============================================================

vector = a dynamic array.

It stores elements in contiguous memory and can automatically
grow when we add more elements.

------------------------------------------------------------
1. SIZE vs CAPACITY
------------------------------------------------------------

size()     = number of elements currently stored.
capacity() = amount of space currently allocated.

Example:

    vector<int> v;

    size     = 0
    capacity = 0

After:

    v.push_back(6);

    size     = 1
    capacity = usually 1


------------------------------------------------------------
2. CAPACITY GROWTH
------------------------------------------------------------

When the vector's capacity becomes full and we add another
element, the vector needs more memory.

Example implementation may grow like:

    capacity:
        0
        1
        2
        4
        8
        16
        32
        ...

IMPORTANT:
C++ does NOT guarantee that capacity will exactly double.
The growth strategy is implementation-dependent.

When growing, the vector may need to allocate a new,
larger memory block and move/copy the old elements there.


------------------------------------------------------------
3. push_back()
------------------------------------------------------------

Adds an element to the end.

    v.push_back(10);

Usually:

    Time Complexity = O(1) amortized

Sometimes it becomes O(n) when the vector needs to resize
and move its existing elements.


------------------------------------------------------------
4. pop_back()
------------------------------------------------------------

Removes the last element.

    v.pop_back();

It removes the element but normally DOES NOT reduce
the vector's capacity.

Example:

    size     = 10
    capacity = 16

After pop_back():

    size     = 9
    capacity = 16


------------------------------------------------------------
5. shrink_to_fit()
------------------------------------------------------------

Requests the vector to reduce its capacity to fit its size.

    v.shrink_to_fit();

IMPORTANT:
This is only a request.

The C++ standard does NOT guarantee that:

    capacity == size

after calling shrink_to_fit().


------------------------------------------------------------
6. clear()
------------------------------------------------------------

Removes all elements.

    v.clear();

Example:

    size     = 10
    capacity = 16

After clear():

    size     = 0
    capacity = 16

clear() removes the elements but normally keeps the
allocated memory.


------------------------------------------------------------
7. resize()
------------------------------------------------------------

Changes the SIZE of the vector.

    v.resize(10);

If the old size was smaller than 10, new elements are added.

If the old size was larger than 10, elements at the end
are removed.

IMPORTANT:

    resize() changes SIZE.
    It may or may not change CAPACITY.


------------------------------------------------------------
8. empty()
------------------------------------------------------------

Checks whether the vector contains zero elements.

    if (v.empty())
    {
        cout << "Vector is empty";
    }

It returns:

    true  -> size is 0
    false -> size is greater than 0


------------------------------------------------------------
9. IMPORTANT DIFFERENCE
------------------------------------------------------------

    size()      → How many elements are currently inside?

    capacity()  → How much space has been allocated?

    clear()     → Removes elements, usually keeps capacity.

    pop_back()  → Removes the last element, usually keeps capacity.

    resize()    → Changes the number of elements.

    shrink_to_fit()
                → Requests reduction of unused capacity.

    empty()     → Checks whether size == 0.


------------------------------------------------------------
                    EXAMPLE
------------------------------------------------------------

    vector<int> v;

    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    size = 3

    capacity >= 3

The capacity may be:

    4
    8
    etc.

It depends on the implementation.


============================================================
                    EASY WAY TO REMEMBER
============================================================

    SIZE     = elements I HAVE

    CAPACITY = space I HAVE

    push_back() = add element

    pop_back()  = remove last element

    clear()     = remove everything

    resize()    = change size

    empty()     = is size 0?

    shrink_to_fit() = request less unused memory

============================================================
*/

int main()
{
    vector<int> v;

    // -------------------------------------------------------
    // Initial vector
    // -------------------------------------------------------

    cout << "Initial:" << endl;
    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    // -------------------------------------------------------
    // push_back()
    // -------------------------------------------------------

    v.push_back(6);
    v.push_back(5);
    v.push_back(3);
    v.push_back(4);
    v.push_back(8);

    cout << "\nAfter push_back():" << endl;

    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    // -------------------------------------------------------
    // Loop using index
    // -------------------------------------------------------

    cout << "Elements: ";

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }

    cout << endl;

    // -------------------------------------------------------
    // Range-based for loop
    // -------------------------------------------------------

    cout << "Elements using range loop: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << endl;

    // -------------------------------------------------------
    // pop_back()
    // -------------------------------------------------------

    v.pop_back();

    cout << "\nAfter pop_back():" << endl;

    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    cout << "Elements: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << endl;

    // -------------------------------------------------------
    // shrink_to_fit()
    // -------------------------------------------------------

    v.shrink_to_fit();

    cout << "\nAfter shrink_to_fit():" << endl;

    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    // -------------------------------------------------------
    // clear()
    // -------------------------------------------------------

    v.clear();

    cout << "\nAfter clear():" << endl;

    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    cout << "Elements: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << endl;

    // -------------------------------------------------------
    // resize()
    // -------------------------------------------------------

    v.resize(10);

    cout << "\nAfter resize(10):" << endl;

    cout << "Size: " << v.size() << endl;
    cout << "Capacity: " << v.capacity() << endl;

    cout << "Elements: ";

    for (int x : v)
    {
        cout << x << " ";
    }

    cout << endl;

    v[0] = 5;
    v[1] = 10;
    v[2] = 15;
    v[3] = 20;

    v.resize(12, 100);
    cout << "After resize(12, 100):" << " ";
    for (int i : v)
    {
        cout << i << " ";
    }

    // -------------------------------------------------------
    // empty()
    // -------------------------------------------------------

    if (v.empty())
    {
        cout << "\nVector is empty" << endl;
    }
    else
    {
        cout << "\nVector is NOT empty" << endl;
    }

    return 0;
}