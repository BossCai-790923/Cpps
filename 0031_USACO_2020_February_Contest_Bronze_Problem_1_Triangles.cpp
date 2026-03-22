#include<bits/stdc++.h>
using namespace std;
//USACO 2020 February Contest, Bronze Problem 1. Triangles
//https://usaco.org/index.php?page=viewproblem2&cpid=1011&lang=en
int main(){
    int n;
    int max_area=0,x[n],y[n],xdiff=0,ydiff=0;
    cin>>n;
    int area;
    for(int a=0;a<n;a++){
        cin>>x[a]>>y[a];
    }
    for(int a=0;a<n;a++){
        
        for(int b=0;b<n;b++){

            for(int c=0;c<n;c++){
                
                if (x[a]==x[b]&&y[a]==y[c]){
                    ydiff=abs(y[a]-y[b]);
                    xdiff=abs(x[c]-x[a]);
                    area=xdiff*ydiff;
                    if (area>max_area){
                        max_area=area;
                    }

                }

                
            }
        }
    }
    cout<<max_area;

}