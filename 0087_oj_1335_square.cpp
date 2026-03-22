#include <bits/stdc++.h>
#include<string>
#include<algorithm>

using namespace std;

long long sh(long long n,long long m){
    if(n<m) swap(n,m);
    if(n%m==0){
        return m;
    }
    else{   
        return sh(m,n%m);
    }
}

int main(){
    long long n,m;
    cin>>n>>m;
    if(n<m) swap(n,m);
    cout<<sh(n,m);
}
