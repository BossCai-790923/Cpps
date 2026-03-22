#include<bits/stdc++.h>
using namespace std;

int main(){
    string alpha,word;
    int index=0;

    cin>>alpha;
    cin>>word;
    for(int times=1;times<=word.length();times++){
        for(int i=0;i<26;i++){
            if(alpha[i]==word[index]){
                index++;
            }
            if (index==word.length()){
                cout<<times;
                return 0;
            }
        }
    }
}