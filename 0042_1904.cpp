#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long totalWood(const vector<int> &heights, int H)
{
    long long total = 0;
    for (int height : heights)
    {
        if (height > H)
        {
            total += height - H;
        }
    }
    return total;
}

int main()
{
    int N;
    long long M;
    cin >> N >> M;

    vector<int> heights(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> heights[i];
    }

    int l = 0;
    int r = *max_element(heights.begin(), heights.end()); 
    int ans = 0;

    while (l <= r)
    {
        int mid = (l + r) / 2;
        long long woodCut = totalWood(heights, mid);

        if (woodCut >= M)
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    cout << ans << endl;

    return 0;
}
