#include<bits/stdc++.h>
#include<math.h>
using namespace std;
/*
有这么一个游戏：

写出一个 1 ∼ n 1\sim n1∼n 的排列 a aa，然后每次将相邻两个数相加，构成新的序列，再对新序列进行这样的操作，显然每次构成的序列都比上一次的序列长度少 1 11，直到只剩下一个数字位置。

                        
原文链接：https://blog.csdn.net/2301_81692739/article/details/137749760 最后的结果是有关初始项多项式的答案，且系数和杨辉三角有关
*/
unsigned long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1; 
    } else {
        return n * factorial(n - 1); 
    }
}

int depth,n,target;
bool used[13];
int ans[13];
int board[13][13];

void calccoeff(){
    for(int i=0;i<n;i++){
        board[n][i+1]=factorial(n-1)/(factorial(i)*factorial(n-i-1));
    }
}
void dfs(int dep,int sum){
    if(sum>target){
        return;
    }
    if(sum==target){
        for(int i=1;i<=n;i++){
            cout<<ans[i]<<" ";
        }
        exit(0);
    }
    for(int i=1;i<=n;i++){
        if(!used[i]){
            used[i]=true;
            ans[dep]=i;
            dfs(dep+1,sum+board[n][dep]*i);
            used[i]=false;
        }
    }
}

int main(){
    cin>>n>>target;
    calccoeff();
    dfs(1,0);
    
    // calccoeff();
}