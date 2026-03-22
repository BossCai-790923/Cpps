#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("race.in","r",stdin);
    freopen("race.out","w",stdout);
    int n;
    cin>>n;
    while(n--){

        cin>>x;
        int l=0;r=0;t=0;
        for(int speed=1; ; speed++){
            l+=speed;
            t++;
            if(l+r>=k){
                cout<<t<<'\n';
                break;
            }
            if (speed>=x){
                r+=speed;
                t++;
                if(l+r>=k){
                    cout<<t<<endl;
                    break;
                }
            }
        }
    }
}