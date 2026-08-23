#include <iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int value)
    {
        this->val = value;
        this->next = nullptr;
    }
};

int main()
{
    Node *head = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);

    // (*head).next = a; // This is equivalent to head->next = a;
    // (*a).next = b; // This is equivalent to a->next = b;
    head->next = a;
    a->next = b;
    
    cout << head->val << endl;
    cout << head->next->val << endl;
    cout << head->next->next->val << endl;

    return 0;
}