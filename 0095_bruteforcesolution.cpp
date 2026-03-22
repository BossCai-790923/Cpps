
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> nums;
    set<string> ans;

    for (int i = 0; i < n; i++) {
        int l;
        cin >> l;
        nums.push_back(l);
    }


    sort(nums.begin(), nums.end());


    for (int i = 0; i < n-1; i++) {  
        if(nums[i]==nums[i+1]){//aa b?
            // for(int j=i+2;j<n;j++){
            //     if(nums[j]!=nums[i]){
            //         //b found;
            //         string result = to_string(nums[j]) + to_string(nums[i]) + to_string(nums[i + 1]);
            //         // cout<<result<<endl;
            //         ans.insert(result);
            //     }
            // }
            for(int j=i-1;j>=0;j--){
                if(nums[j]!=nums[i]){
                    //b found;
                    string result = to_string(nums[j]) + to_string(nums[i]) + to_string(nums[i + 1]);
                    // cout<<result<<endl;
                    ans.insert(result);
                }
            }
        }
    }

    
    cout << ans.size() << endl;

    return 0;
}