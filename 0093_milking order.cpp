#include<bits/stdc++.h>
using namespace std;
int cows[101];
int hi[101];
int main(){
    int n,m,k;
    cin>>n>>m>>k;

    for(int j=0;j<m;j++){
        cin>>hi[j];
    }
    for(int j=0;j<k;j++){
        int a,b;
        cin>>a>>b;
        cows[b]=a;
    }

}