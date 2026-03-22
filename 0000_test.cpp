#include<bits/stdc++.h>
using namespace std;
struct coords
{
    int a1,a2,b1,b2;
}c[10010];

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>c[i].a1>>c[i].b1>>c[i].a2>>c[i].b2;
    }
    int k,l;
    cin>>k>>l;
    for(int i=n-1;i>=0;i--){
        if(k>=c[i].a1&&k<=c[i].a2&&l>=c[i].b1&&l<=c[i].b2){
            cout<<i+1;
            return 0;
        }
        
    }
    cout<<-1;
    return 0;
}