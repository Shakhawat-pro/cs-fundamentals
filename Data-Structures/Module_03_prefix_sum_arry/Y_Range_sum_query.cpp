// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     int n, q;
//     cin >> n >> q;

//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }
//     vector<pair<int, int>> b(q);
//     for (int i = 0; i < q; i++)
//     {
//         cin >> b[i].first >> b[i].second;
//     }

//     for (int i = 0; i < q; i++)
//     {
//         int l = b[i].first - 1;
//         int r = b[i].second - 1;

//         int sum = 0;
//         for (int j = l; j <= r; j++)
//         {
//             sum += a[j];
//         }
//         cout << sum << endl;
//     }
// }

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;

    vector<long long int> a(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 1; i <= n; i++) // Prefix sum array
    {
       if (i > 1)
        {
            a[i] += a[i - 1];
        }
        
    }

  

    while (q--)
    {
        int l, r;
        cin >> l >> r;

        if (l > 1)
        {
            cout << a[r] - a[l - 1] << endl;
        }
        else
        {
            cout << a[r] << endl;
        }
       
    }
}