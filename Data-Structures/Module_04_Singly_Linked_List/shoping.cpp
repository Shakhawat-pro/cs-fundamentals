#include <bits/stdc++.h>
using namespace std;



int main()
{
    int totalMoney, cakeCost, donutCost;
    cin >> totalMoney >> cakeCost >> donutCost;
    
    for (int i = 0; i < 1; i++)
    {
        int remainingMoney = totalMoney - cakeCost;
        int donutsBought = remainingMoney / donutCost;
        int moneyLeft = remainingMoney - (donutsBought * donutCost);
        cout << moneyLeft << endl;
    }

    return 0;
}