#include <bits/stdc++.h>
using namespace std;
/*
    7
   3 8 
  8 1 0
 2 7 4 4
4 5 2 6 5 
*/
/*
7
3 8
8 1 0
2 7 4 4
4 5 2 6 5
*/

int main(){
    int n;
    cin>>n;
    int tower[n][n];

    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cin>>tower[i][j];
            
        }
    }
    

    for(int j=n-2;j>=0;j--){
            for(int i=0;i<=j;i++){
                tower[j][i]=max(tower[j][i]+tower[j+1][i],tower[j][i]+tower[j+1][i+1]);
            
        }
    }

    cout<<tower[0][0];

}