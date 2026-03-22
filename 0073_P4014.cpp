#include <bits/stdc++.h>
using namespace std;
int n;
int board[51][51];
bool r[51],c[51];



int maxi=0;
int mini=INT_MAX;
void dfs(int k, int ans){
    if(k==n){
        mini=min(mini,ans);
        maxi=max(maxi,ans);
        ans=0;
    }
    for(int i=0; i<n ; i++){
        if(!c[i]&&!r[k]){
            r[k]=true;
            c[i]=true;
            dfs(k+1,ans+board[i][k]);
            r[k]=false;
            c[i]=false;
        }
    }
}

int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>board[i][j];
        }
    }
    dfs(0,0);
    cout<<mini<<endl;
    cout<<maxi<<endl;
}
/*
# 分配问题

## 题目描述

有 $n$ 件工作要分配给 $n$ 个人做。第 $i$ 个人做第 $j$ 件工作产生的效益为 $c_{ij}$ 。试设计一个将 $n$ 件工作分配给 $n$ 个人做的分配方案，使产生的总效益最小或最大。

## 输入格式

文件的第一行有 $1$ 个正整数 $n$，表示有 $n$ 件工作要分配给 $n$ 个人做。

接下来的 $n$ 行中，每行有 $n$ 个整数 $c_{i,j}$，表示第 $i$ 个人做第 $j$ 件工作产生的效益为 $c_{i,j}$。

## 输出格式

两行分别输出最小总效益和最大总效益。

## 样例 #1

### 样例输入 #1

```
5
2 2 2 1 2
2 3 1 2 4
2 0 1 1 1
2 3 4 3 3
3 2 1 2 1
```

### 样例输出 #1

```
5
14
```

## 提示

$1 \leq n \leq 50, 0 \le c _ {i, j} \le 100$。

一个人只能修一个工件。
*/