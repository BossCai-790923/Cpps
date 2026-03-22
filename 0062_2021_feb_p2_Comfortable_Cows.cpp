#include<bits/stdc++.h>
using namespace std;
int m[1010][1010], xx[1010], yy[1010];
int check(int x, int y){
    int c=0;
    if(m[y-1][x]) c++;
    if(m[y][x-1]) c++;
    if(m[y-1][x+1]) c++;
    if(m[y+1][x]) c++;
    return c;
}
int main(){
    int n,x,y;
    int ans=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x>>y;
        xx[i] = y;
        yy[i] = x;
        m[y][x]=1;
        for(int j=1;j<=i;j++){

            if(check(xx[j],yy[j])==3){
                ans++;
            }
            
        }
        cout<<'-'<<ans<<endl;
        ans=0;
    }
    


}