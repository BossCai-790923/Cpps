#include<bits/stdc++.h>
using namespace std;
int main(){
    int ctemp=0;
    char current;
    string n;
    cin>>n;
    current=n[0];
    ctemp=1;
    for(int i=1;i<n.length()+1;i++){
        if(n[i]!=current){
            if(ctemp==1){
                cout<<current;
            }
            else{
                cout<<ctemp<<current;
            }
            // cout<<ctemp<<current;
            ctemp=1;
            current=n[i];
        }
        else{
            // ctemp++;
            if (i==n.length()){
                cout<<ctemp<<current;
            }
            ctemp++;

        }
        
    }
    
}