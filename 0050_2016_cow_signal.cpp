#include <bits/stdc++.h>
using namespace std;
int main(){
    // freopen("cowsignal.in","r",stdin);
    // freopen("cowsignal.out","w",stdout);
    int k,x,y;
    cin>>k>>x>>y;
    vector<string>signal(k);
    for(int i=0;i<k;i++){
        
        cin>>signal[i];
        
    }
    vector<string>ans;
    for(int i=0;i<k;i++){
        
        string newrow;
        for(char ch:signal[i]){
            int x_stretch=x/y;
            for(int h=0;h<x_stretch;h++){
                newrow+=ch;
            }
        }
        for(int v=0;v<y;v++){
            ans.push_back(newrow);
        }
            

        
    }
    for(string row:ans){
        cout<<row<<endl;
    }
}
