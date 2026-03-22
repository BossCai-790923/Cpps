#include<bits/stdc++.h>

using namespace std;

int main()
{
    int a[105][105];
    int f[105][105];
    int c,r;
    cin>>c>>r;
    for(int i=1;i<=c;i++)
        for(int j=1;j<=r;j++)
        {
            cin>>a[i][j];
            f[i][j]=a[i][j];
        }
    for(int i=1;i<=c;i++)
        for(int j=1;j<=r;j++)
            f[i][j]+=max(f[i-1][j],f[i][j-1]);
    cout<<f[c][r]<<endl;
}