#include <bits/stdc++.h>
using namespace std;
int main(){
    int gettimes,geta,getb;
    bool root=false;
    int x,y;
    cin>>x;
    cin>>y;
    for(int (i=(x*y)+1);i>0;i--){
        if((x%i==0)&&(y%i==0)){
            root=true;
            gettimes=i;
            geta=x/i;
            getb=y/i;
            break;
            

        }
    }
    if (root==true){
        cout<<"HCF:"<<gettimes;
    }
    else{
        cout<<"HCF:"<<1;
    }
}