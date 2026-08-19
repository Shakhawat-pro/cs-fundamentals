#include <bits/stdc++.h>
using namespace std;

int main()
{

    // Vector initialization examples

    // 1. Default initialization
    vector<int> v1; // Default initialization
    cout << "Size of v1: " << v1.size() << endl;

    // 2. Initialization with size
    vector<int> v2(5); // Initialization with size 5
    cout << "Size of v2: " << v2.size() << endl;

    // 3. Initialization with size and value
    vector<int> v3(6, -1);
    cout << "Size of v3: " << v3.size() << endl;
    cout << "Elements of v3: ";
    for (int i = 0; i < v3.size(); i++)
    {
        cout << v3[i] << " ";
    }
    cout << endl;

    // 4. Initialization using initializer list
    vector<int> v4 = {1, 2, 3, 4, 5};
    cout << "Size of v4: " << v4.size() << endl;
    cout << "Elements of v4: ";
    for (int i = 0; i < v4.size(); i++)
    {
        cout << v4[i] << " ";
    }
    cout << endl;

    // 5. Copy initialization
    vector<int> v5(v4); // Copy initialization from v4
    cout << "Size of v5: " << v5.size() << endl;
    cout << "Elements of v5: ";
    for (int i = 0; i < v5.size(); i++)
    {
        cout << v5[i] << " ";
    }
    cout << endl;

    // 6. Initialization from array
    int a[5] = {10, 20, 30, 40, 50};
    vector<int> v6(a, a + 5); // Initialization from array also can use vector<int> v6(begin(a), end(a)));
    cout << "Size of v6: " << v6.size() << endl;
    cout << "Elements of v6: ";
    for (int i = 0; i < v6.size(); i++)
    {
        cout << v6[i] << " ";
    }
    cout << endl;



    
    // Form AI

    // Vector initialization using initializer list
    vector<int> vec1 = {1, 2, 3, 4, 5};

    // Vector initialization using constructor
    vector<int> vec2(5, 10); // Creates a vector of size 5 with all elements initialized to 10

    // Vector initialization using range constructor
    vector<int> vec3(vec1.begin(), vec1.end()); // Copies elements from vec1

    // Displaying the vectors
    cout << "vec1: ";
    for (int num : vec1)
    {
        cout << num << " ";
    }
    cout << endl;

    cout << "vec2: ";
    for (int num : vec2)
    {
        cout << num << " ";
    }
    cout << endl;

    cout << "vec3: ";
    for (int num : vec3)
    {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}