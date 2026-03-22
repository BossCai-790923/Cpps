#include <bits/stdc++.h>
using namespace std;
int main(){
    // freopen("cownomics.in","r",stdin);
    // freopen("cownomics.out","w",stdout);
    int n,m,ans=0;
    cin>>n>>m;
    char spot[n][m];
    char plain[n][m];
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>spot[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>plain[i][j];
        }
    }

    for(int i=0;i<m;i++){
        bool relevant=false;
        for(int j=0;j<n;j++){
            

            for(int x=0;x<n;x++){
                if(plain[j][x]==spot[j][i]){
                    relevant=true;
                }
            }


        }
        if(!relevant){
            ans++;
            relevant=false;
        }
    }
    cout<<ans;
}