#include <bits/stdc++.h>
using namespace std;

vector<int> find_all_factors(int n)
{

    vector<int> factors;

    for (int i = 1; i < n; i++)
    {

        if (i * i > n)
        {
            break;
        }

        if (n % i == 0)
        {
            factors.push_back(i);
            if (n / i != i)
            {
                factors.push_back(n / i);
            }
        }
    }

    sort(begin(factors), end(factors));

    return factors;
}
int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        int t;
        int sum = 0;
        bool all_1 = true;
        vector<int> nums;
        cin >> t;
        for (int j = 0; j < t; j++)
        {
            cin >> nums[j];
            sum += nums[j];
        }
        vector<int> factors = find_all_factors(sum);
        if (sum == 0)
        {
            cout << 0 << endl;
        }
        if (factors.size() == 2)
        {
            all_1 = true;
            for (int x : nums)
            {
                if (x != 1)
                {
                    all_1 = false;
                }
            }
            if (!all_1)
            {
                cout << t - 1 << endl;
            }
            else
            {
                cout << 0 << endl;
            }
            continue;
        }

        for (int f : factors)
        {
            int merge_count = 0;
            int group_element_count = 0;
            int group_sum = 0;
            bool merged_successfully = true;
            for (int i : nums)
            {
                group_element_count++;
                group_sum += i;
                if (group_sum == f)
                {

                    merge_count += (group_element_count - 1);

                    group_element_count = 0;
                    group_sum = 0;
                }
                else if (group_sum > f)
                {
                    merged_successfully = false;
                    break;
                }
            }
            if (merged_successfully)
            {
                cout << merge_count << endl;
                break;
            }
        }
    }
}