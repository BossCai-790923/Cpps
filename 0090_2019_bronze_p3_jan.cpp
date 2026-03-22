#include<bits/stdc++.h>
using namespace std;

vector<string>characteristics[100];
int common(int s1, int s2){
    vector<string> &v1=characteristics[s1];
    vector<string> &v2=characteristics[s2];
    int count=0;
    for(int i=0;i<v1.size();i++){
        for(int j=0;j<v2.size();j++){
            if(v1[i]==v2[j]){   
                count++;
            }
        }
    }
    return count;
}
int main(){
    freopen("guess.in","r",stdin);
    freopen("guess.out","w",stdout);
    int n;
    cin>>n;
    
    for(int i=0;i<n;i++){
        int k;
        string s;
        cin>>s>>k;
        for(int j=0;j<k;j++){
            cin>>s;
            characteristics[i].push_back(s);
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            ans=max(ans,common(i,j));
        }
    }
    cout<<ans+1<<endl;
    return 0;
    // file.close();
    
}