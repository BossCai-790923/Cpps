#include<bits/stdc++.h>
using namespace std;
int a[5000],b[5000];
bool reachable=true;
int main(){
    int k,n,minv=INT_MAX;
    cin>>k>>n;
    for(int i=0;i<k;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    sort(b,b+n);
    if(k!=1 && n!=1){
        for(int i=0;i<n;i++){
            if(b[i]-a[i]>b[n-1]){
                cout<<b[i]-a[i];
            }
            if(b[i]-a[i]==b[i+1]){
                reachable=false;
            }
        }
    }
    if(n==1&&k!=1){
        for(int i=0;i<k;i++){
            cout<<b[0]-a[i];
        }
    }


    // for(int i=0;i<n;i++){
    //     cout<<minv<<' ';
    // }
}