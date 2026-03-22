#include<bits/stdc++.h>
using namespace std;
int main(){
    int a1,a2,a3,a4;
    int b1,b2,b3,b4;
    int minx=INT_MAX,maxx=0;
    int miny=INT_MAX,maxy=0;
    cin>>a1>>b1>>a2>>b2;
    cin>>a3>>b3>>a4>>b4;
    maxx=max(max(a1,a2),max(a3,a4));
    minx=min(min(a1,a2),min(a3,a4));
    maxy=max(max(b1,b2),max(b3,b4));
    miny=min(min(b1,b2),min(b3,b4));
    cout<<max(maxx-minx,maxy-miny)*max(maxx-minx,maxy-miny)<<endl;
}