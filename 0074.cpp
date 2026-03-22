#include<bits/stdc++.h>
using namespace std;
int ma=0,top;
int arr[2];
bool used[2];


void dfs(int ans){
    while(abs(arr[0]-arr[1])<=abs(top-ans)){
        
        dfs(ans+arr[0]);
        ans-=arr[0];
        
        dfs(ans+arr[1]);
        ans-=arr[1];
        
    }
    // cout<<ma;
}


int main(){
    cin>>arr[0]>>arr[1]>>top;
    dfs(0);
    cout<<ma;
}