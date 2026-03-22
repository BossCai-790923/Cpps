#include<bits/stdc++.h>
using namespace std;

int dp[114514], a[114514];
int sum=0,n=0;

int main(){
    cin>>n;
    cin>>a[0];
    dp[0]=a[0];
    sum=a[0];
    for(int i=1;i<n;i++){
        a[i]=(379*a[i-1]+131)%997;
        dp[i]=max(dp[i-1],a[i]);
        sum+=dp[i];
    }
    for(int i=0;i<n;i++){
        cout<<dp[i]<<' ';
    }
    cout<<sum;
}

