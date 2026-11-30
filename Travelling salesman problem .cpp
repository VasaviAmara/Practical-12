
#include <iostream>
#include <algorithm>
using namespace std;

int n, a[10][10], dp[10][1024];

int tsp(int city, int mask)
{
    if(mask == (1 << n) - 1)
        return a[city][0];

    if(dp[city][mask] != -1)
        return dp[city][mask];

    int ans = 999999;

    for(int i = 0; i < n; i++)
    {
        if((mask & (1 << i)) == 0)
        {
            ans = min(ans, a[city][i] +
                    tsp(i, mask | (1 << i)));
        }
    }

    return dp[city][mask] = ans;
}

int main()
{
    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cin >> a[i][j];
    }

    fill(&dp[0][0], &dp[0][0] + 10 * 1024, -1);

    cout << "Minimum cost: " << tsp(0, 1);

    return 0;
}
