#include<bits/stdc++.h>
using namespace std;

int main ()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int sum = accumulate(a, a + n, 0);
    int leftsum = 0;
    for (int i = 0; i < n; i++)
    {
        sum -= a[i];
        if (leftsum == sum)
        {
            cout << "Equilibrium index is: " << i << endl;
            return 0;
        }
        leftsum += a[i];
    }
    cout << "No equilibrium index found." << endl;
    return 0;
}