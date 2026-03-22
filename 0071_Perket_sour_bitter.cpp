#include<bits/stdc++.h>
using namespace std;
int ans=99999;
int s[11];
bool used[11];
int b[11];
int n;

void dfs(int k, int sour, int bitter){
    if(k==n){
        ans=min(ans,abs(sour-bitter));
    }
    for(int i=k;i<n;i++){
        if(!used[i]){
            used[i]=true;
            // cout<<ans;
            dfs(k+1, sour*s[i], bitter+b[i]);
            used[i]=false;
        }
        if(used[i]){
            used[i]=false;
            // cout<<ans;
            dfs(k+1, sour*s[i], bitter+b[i]);
            used[i]=true;
        }
    }
}






int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>s[i]>>b[i];
    }
    dfs(0,1,0);
    cout<<ans;
}