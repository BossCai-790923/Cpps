#include <bits/stdc++.h>
using namespace std;

int land[401][401];
int tempsumarr[401][401];

int main()
{
    freopen("lazy.in","r",stdin);
    freopen("lazy.out","w",stdout);
    int sum = 0, maxsum = 0;
    int n, steps;

    cin >> n >> steps;

    for (int a = 1; a <= n; a++)
    {
        for (int b = 1; b <= n; b++)
        {
            cin >> land[a][b];
            tempsumarr[a][b] = tempsumarr[a][b - 1] + land[a][b];
        }
    }

    for (int a = 1; a <= n; a++)
    {
        for (int b = 1; b <= n; b++)
        {

            sum = 0;

            for (int i = max(1, a - steps); i <= min(n, a + steps); i++)
            {
                int left = steps - abs(a - i);
                int left_bd = max(1, b - left);
                int right_bd = min(n, b + left);
                sum += tempsumarr[i][right_bd] - tempsumarr[i][left_bd - 1];
            }

            maxsum = max(sum, maxsum);
        }
    }

    cout << maxsum;

    return 0;
}
