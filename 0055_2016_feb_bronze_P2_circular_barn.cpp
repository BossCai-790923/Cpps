#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("cbarn.in","r",stdin);
    freopen("cbarn.out","w",stdout);
    int n;
    cin>>n;
    int mintravel=INT_MAX;
    int rooms[n];
    for(int i=0;i<n;i++){
        cin>>rooms[i];
    }

    for(int i=0;i<n;i++){
        int total_distance=0;
        for(int j=0;j<n;j++){
            int distance=0;
            if(j-i>0){
                distance=j-i;
            }
            if(j-i<0){
                distance=n-abs(j-i);
            }
            
            total_distance+=distance*rooms[j];
            
        }
        mintravel=min(mintravel,total_distance);
    }

    cout<<mintravel;

}