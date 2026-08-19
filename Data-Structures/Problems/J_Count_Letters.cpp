#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    for (char c = 'a'; c <= 'z'; c++)
    {
        int cnt = count(s.begin(), s.end(), c);

        if (cnt > 0)
        {
            cout << c << " : " << cnt << endl;
        }
    }

    return 0;
}