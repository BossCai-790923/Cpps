#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, same_count = 0,diff_count=0;
    long long ans = 0;
    cin >> n;
    vector<int> nums(n);
    vector<int> first_occur(n + 1, -1);
    vector<int> same(n + 1,0);
    vector<int> diff(n+ 1,0);
    vector<vector<int>> index(n + 1);
    

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        
        index[nums[i]].push_back(i); // count and add position to index for each number (as a(i) <= n)
    }


    for (int i = 0; i < n; i++) {
        if (first_occur[nums[i]] == -1 ) { // the value has been added
            diff_count += 1;
            
        }
        if(first_occur[nums[i]] != -1 ) { 
            same_count += 1;// the value has been added
        }
        first_occur[nums[i]] = i;
        same[i + 1] = same_count; // the value 1~n
        diff[i + 1] = diff_count;
    }

    // for (int j = n-1; j >= 0; j--) {
    //     // auto &line= index[j];
    //     if(index[j].size()>0){
    //         ans+=same[index[j][0]];
    //     }
    // }
    // ans=0;

    for(int i=1;i<=n;i++){
        auto &line = index[i];
        int k = line.size();
        if(k >= 2) {
            int last_two = line[k - 2];  
            long long totaldiff = diff[last_two]; 
            if(line.size()>2){
                totaldiff--; 
                if(totaldiff < 0){
                    totaldiff = 0;
                }
            }

            ans += totaldiff;
        }
    }


    cout << ans << endl;

    return 0;
}





/*
        for (int j = i+1;j<n-1;j++) {  
            if (nums[i] != nums[j] && nums[i] != nums[j + 1] && nums[j] == nums[j + 1]) {//abb
                string result = to_string(nums[i]) + to_string(nums[j]) + to_string(nums[j + 1]);
                cout<<result<<endl;
                ans.insert(result);
                // cout << num << endl;
            }
        }
*/