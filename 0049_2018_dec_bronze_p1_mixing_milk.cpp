#include <bits/stdc++.h>
using namespace std;
const int test=100;
int main(){
    freopen("mixmilk.in","r",stdin);
    freopen("mixmilk.out","w",stdout);
    int c1,m1,c2,m2,c3,m3,index=0;
    cin>>c1>>m1;
    cin>>c2>>m2;
    cin>>c3>>m3;
    
    while(index<test){
        if(index==test){break;}
        if(m2+m1<=c2){
            m2+=m1;
            m1=0;
            index++;
        }
        if(index==test){break;}
        else if(m2+m1>c2){
            m1=(m2+m1)-c2;
            m2=c2;
            index++;
        }
        if(index==test){break;}
        if(m2+m3<=c3){
            m3+=m2;
            m2=0;
            index++;
        }
        if(index==test){break;}
        else if(m2+m3>c3){
            m2=(m3+m2)-c3;
            m3=c3;
            index++;
        }
        if(index==test){break;}
        if(m3+m1<=c1){
            m1+=m3;
            m3=0;
            index++;
        }
        if(index==test){break;}
        else if(m3+m1>c1){
            m3=(m1+m3)-c1;
            m1=c1;
            index++;
        }
        if(index==test){break;}
    }
    cout<<m1<<endl;
    cout<<m2<<endl;
    cout<<m3<<endl;
}