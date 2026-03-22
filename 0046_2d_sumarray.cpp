#include<bits/stdc++.h>
using namespace std;
int main(){
    int x,y;
    cin>>x>>y;
    int arr[y+1][x+1];
    int sum[y+1][x+1];
    for(int i=0;i<=y;i++){
        arr[i][0]=0;
        sum[i][0]=0;
    }
    for(int i=0;i<=x;i++){
        arr[0][i]=0;
        sum[0][i]=0;
    }
    for(int i=1;i<=y;i++){
        for(int j=1;j<=x;j++){
            cin>>arr[i][j];
            sum[i][j]=arr[i][j];
        }
    }
    cout<<endl;
    
    for(int i=1;i<=y;i++){
        for(int j=1;j<=x;j++){
            sum[i][j]=arr[i][j]+sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1];
            cout<<sum[i][j]<<' ';
        }
        cout<<endl;
    }


}