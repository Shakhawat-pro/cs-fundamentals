#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    cin.ignore(); // Ignore the newline character after reading n
    vector<string> v(n);
    for (int i = 0; i < n; i++)
    {
        getline(cin, v[i]);
    }
    cout << "First vector (known size): " << n << endl;
    for (string s : v)
    {
        cout << s << endl;
    }

    string x;
    while (getline(cin, x))
    {
        v.push_back(x);
    }
    cout << endl;
    cout << endl;
    cout << "Second vector (unknown size): " << v.size()  << endl;
    for (string s : v)
    {
        cout << s << endl;
    }
    return 0;
}