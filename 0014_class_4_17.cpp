#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int>binconvert;
    int tenth;
    cin>>tenth;
    
    while(left!=0){

        binconvert.push(tenth%2);
        tenth/=2;

    }
    while(!binconvert.empty()){
        cout<<binconvert.top();
        binconvert.pop();
    }

}