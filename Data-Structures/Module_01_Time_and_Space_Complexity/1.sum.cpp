#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int sum = 0;

    // Using Loop
    // for (int i = 1; i <= n; i++)
    // {
    //     sum += i;
    // }

    // Using Formula
    sum = (n * (n + 1)) / 2;

    cout << sum << endl;
    return 0;
}

