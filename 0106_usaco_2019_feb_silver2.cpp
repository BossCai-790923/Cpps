#include<bits/stdc++.h>
using namespace std;
int a[1010][1010];
int d[1010][1010];
int main(){
    // freopen("paintbarn.in", "r", stdin);
    // freopen("paintbarn.out", "w", stdout);
    int n,k,xa,ya,xb,yb;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>xa>>ya>>xb>>yb;
        d[ya][xa]++;
        d[yb][xb]++;
        d[ya][xb]--;
        d[yb][xa]--;
    }
    // int sum=0;
    for(int i=1;i<=1000;i++){
        for(int j=1;j<=1000;j++){
            // cout<<d[i][j]<<' ';
            // sum+=d[i][j];
            // a[i][j]=sum;
            a[i][j]=d[i][j]+a[i-1][j]+a[i][j-1]-a[i-1][j-1];
        }
        // cout<<endl;
        // sum=0;
    }
    int cnt=0;
    for(int i=0;i<=10;i++){
        for(int j=0;j<=10;j++){
            if(a[j][i]==k){
                cnt++;
            }
            cout<<a[i][j]<<' ';

        }
        cout<<endl;
    }
    cout<<cnt<<endl;
    

}