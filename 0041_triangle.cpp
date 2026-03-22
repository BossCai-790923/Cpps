#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,s;
    cin>>n;
    cin>>s;
    int triangle[n][n];
    
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            s%=10;
            triangle[j][i]=s+i;
       
            s+=1;
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < i; ++j) {
            cout << "  "; 
        }
        for (int j = i; j < n; ++j) {
            cout << triangle[i][j] << " ";
        }
        cout << endl;
    }
}
