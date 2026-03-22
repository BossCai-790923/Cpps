#include<bits/stdc++.h>
using namespace std;
int n,k;
int hay[50010];
bool enough(int r){
    int needed=1,left=hay[0];
    for(i=0;i<n,i++){
        if(hay[i]>left+r+r){
            left=hay[i];
            needed++;
        }
    }
    return needed<=k;


}
int main(){

    cin>>n>>k;

    for(int i=0;i<n;i++){
        
        cin>>hay[i];

    }
    sort(hay,hay+n);
    int m,i=0;r=(hay[n-1]+hay[0])/2+1;
    while(left<=r){
        m=(left+r)/2;
        if(enough(m)){
            r=m;
        }else{
            left=m+left;
        }
    }
    cout<<m<<endl;
}
//homework 2018 12 silver problem1
