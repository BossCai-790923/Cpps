#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("div7.in", "r", stdin);
    freopen("div7.out", "w", stdout);
    int n;
    cin>>n;
    long long sumarr[50010];
    sumarr[0]=0;
    int ans=0;  
    for(int i=1;i<=n;i++){
        long long temp;
        cin>>temp;
        sumarr[i]=temp+sumarr[i-1];
    }
    for(int i=n;i>0;i--){
        for(int j=0;j<i;j++){  
            if((sumarr[i]-sumarr[j])%7==0){
                ans=max(ans,abs(i-j));  
                break;  
            }
        }
    }
    cout<<ans;
    return 0;
}