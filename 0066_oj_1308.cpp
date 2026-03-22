#include<bits/stdc++.h>
using namespace std;
int n;
int total=0;
bool visit[11];
int result[11];
bool prime(int a,int b){
    int sum=a+b;

    for(int i=2;i*i<=sum;i++){
        if(sum%i==0){
            return false;
        }
    }
    return true;
}
void print(){
    for(int i=1;i<=n;i++){
        cout<<result[i];
    }
    cout<<endl;
}
void dfs(int k){
    for(int num=1;num<=n;num++){
        if(!visit[num]&&(k==1||prime(num,result[k-1]))){
            
            result[k]=num;
            visit[num]=true;
            if(k==n){
                if(prime(result[k],result[1])){
                    total++;
                    print();
                }
                
            }
            else{
                
                dfs(k+1);
            }
            visit[num]=false;
        }
    }
}
int main(){
    
    cin>>n;
    dfs(1);
    cout<<"total:"<<total;
}