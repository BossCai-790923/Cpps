#include <bits/stdc++.h>
using namespace std;
int main(){
    int gettimes,geta,getb;
    bool root=false;
    int x,y;
    cin>>x;
    cin>>y;
    for(int i=65;i>0;i--){
        if((x%i==0)&&(y%i==0)){
            root=true;
            gettimes=i;
            geta=x/i;
            getb=y/i;
            break;
            

        }
    }
    if (root==true){
        cout<<"LCM:"<<geta*getb*gettimes;


    }
    else{
        cout<<"LCM:"<<geta*getb;
    }
}