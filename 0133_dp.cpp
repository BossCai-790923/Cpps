// #include <bits/stdc++.h>
// using namespace std;

// vector<int> nums = {1, 5, 2, 4, 3,2,3,4,4,4,21,2,3,4,21,21,2,3,4,1,23,3,1,2,3,12,3,12,3,1,2,3,1,23};
// vector<int> path;
// int maxlen = 0;
// set<vector<int>> temp;
// void dfs(int start, vector<int>& path) {
//     if (path.size() > maxlen) {
//         maxlen = path.size();
//     }
//     for (int i = start; i < nums.size(); ++i) {
//         set<vector<int>>begin=temp;
//         begin.insert(path);
//         if ((path.empty() || nums[i] > path.back())&&temp.size()!=begin.size()){
//             temp.insert(path.begin(),path.end());
//             path.push_back(nums[i]);
//             dfs(i + 1, path);
//             path.pop_back();
//         }
//     }
// }

// int main() {
//     dfs(0, path);
//     cout << maxlen << endl;
//     return 0;
// }

// #include<bits/stdc++.h>
// using namespace std;
// int dp[100];
// int main(){
//     int ans=0;
//     vector<int> nums = {1, 5, 2, 4, 3};
//     dp[nums.size()-1]=1;
//     for(int i=(nums.size()-1);i>=1;i--){
//         if(nums[i]>nums[i-1]){
//             dp[i-1]=max(dp[i]+1,dp[i-1]);
//         }else{
//             dp[i-1]=max(dp[i],dp[i-1]);
//         }
//         ans=max(ans,dp[i-1]);
//     }
//     cout<<ans<<endl;

//     for(int i=0;i<nums.size();i++){
//         cout<<dp[i]<<' ';
//     }
// }


// #include<bits/stdc++.h>
// using namespace std;
// struct Obj{
//     int value,w;
//     // int product;
// }a[30010];

// // bool cmp(const Obj a,const Obj b){
// //     return a.product>b.product;
// // }

// int main(){
//     int n,m;
//     cin>>n>>m;
//     // int maxi=0;
//     int dp[100000];
//     for(int i=0;i<m;i++){
//         cin>>a[i].value>>a[i].w;

        
//         for(int j=n;j>=a[i].value;j--){
//             dp[j]=max(dp[j],dp[j-a[j].value]+a[j].value*a[j].w);
//             // maxi=max(maxi,dp[i]);
//         }
//     }
//     cout<<dp[n];
// }

// #include<bits/stdc++.h>

// using namespace std;

// int prefsum[400];
// int dp[400][400];
// int main(){
//     int n;
//     cin>>n;
//     for(int i=1;i<=n;i++){
//         int x;
//         cin>>x;
//         prefsum[i]=prefsum[i-1]+x;
//         dp[i][i]=0;
//     }

//     for(int len=2;len<=n;len++){
//         for(int i=1;i<n;i++){
//             int j=i+len-1;
//             if(j>n)break;
//             dp[i][j]=1e9;
//             for(int k=i;k<=j;k++){
//                 dp[i][j]=min(dp[i][j],dp[i][k]+dp[k+1][j]+prefsum[j]-prefsum[i-1]);
//             }
//         }
//     }
//     cout<<dp[1][n];


// }


// #include <bits/stdc++.h>
// using namespace std;

// int N, L, R;
// vector<int> A;
// vector<int> memo;

// int dfs(int pos) {
//     if (pos > N) {
//         return 0;
//     }
//     if (memo[pos] != -1) {
//         return memo[pos];
//     }
//     int max_sum = -1e9;
//     for (int step = L; step <= R; ++step) {
//         if (pos + step <= N + R) {
//             int current_sum = dfs(pos + step) + (pos <= N ? A[pos] : 0);
//             if (current_sum > max_sum) {
//                 max_sum = current_sum;
//             }
//         }
//     }
//     memo[pos] = max_sum;
//     return max_sum;
// }

// int main() {
//     cin >> N >> L >> R;
//     A.resize(N + 1);
//     for (int i = 0; i <= N; ++i) {
//         cin >> A[i];
//     }
//     memo.assign(N + R + 2, -1);
//     int result = dfs(0);
//     cout << result << endl;
//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int d=10;
int *ptr=&d;
int main(){
    cout<<ptr;
}