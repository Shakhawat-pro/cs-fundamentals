#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    
    // Node() : val(0), next(nullptr) {} // Default constructor
    // Node(int value) : val(value), next(nullptr) {} // Parameterized constructor
    Node(int value)
    {
        this ->val = value;
        this ->next = nullptr; // Initialize next pointer to nullptr
    }
    
};

int main()
{
    Node a(10), b(20), c(30);

    a.next = &b;
    b.next = &c;

    cout << a.val << " -> " << a.next->val << " -> " << a.next->next->val << endl;
    
    

    return 0;
}



// #include <iostream>
// using namespace std;

// class Node
// {
// public:
//     int val;
//     Node *next;
    
// };

// int main()
// {
//     Node a, b, c;

//     a.val = 10;
//     b.val = 20;
//     c.val = 30;

//     a.next = &b;
//     b.next = &c;
//     c.next = NULL; // also can use nullptr in C++11 and later

//     // cout << a.val << " -> " << a.next->val << " -> " << a.next->next->val << endl;
    
//     // cout << a.next->val << endl; // This will print the value of node b
//     cout << a.val << " -> " << a.next->val << " -> " << a.next->next->val << endl;

//     return 0;
// }