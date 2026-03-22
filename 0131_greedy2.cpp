// // //https://www.luogu.com.cn/problem/P1031
// // /*
// // # P1031 [NOIP 2002 提高组] 均分纸牌

// // ## 题目描述

// // 有 $N$ 堆纸牌，编号分别为 $1,2,\ldots,N$。每堆上有若干张，但纸牌总数必为 $N$ 的倍数。可以在任一堆上取若干张纸牌，然后移动。

// // 移牌规则为：在编号为 $1$ 堆上取的纸牌，只能移到编号为 $2$ 的堆上；在编号为 $N$ 的堆上取的纸牌，只能移到编号为 $N-1$ 的堆上；其他堆上取的纸牌，可以移到相邻左边或右边的堆上。

// // 现在要求找出一种移动方法，用最少的移动次数使每堆上纸牌数都一样多。

// // 例如 $N=4$ 时，$4$ 堆纸牌数分别为 $9,8,17,6$。

// // 移动 $3$ 次可达到目的：

// // - 从第三堆取 $4$ 张牌放到第四堆，此时每堆纸牌数分别为 $9,8,13,10$。
// // - 从第三堆取 $3$ 张牌放到第二堆，此时每堆纸牌数分别为 $9,11,10,10$。
// // - 从第二堆取 $1$ 张牌放到第一堆，此时每堆纸牌数分别为  $10,10,10,10$。

// // ## 输入格式

// // 第一行共一个整数 $N$，表示纸牌堆数。  
// // 第二行共 $N$ 个整数 $A_1,A_2,\ldots,A_N$，表示每堆纸牌初始时的纸牌数。

// // ## 输出格式

// // 共一行，即所有堆均达到相等时的最少移动次数。

// // ## 输入输出样例 #1

// // ### 输入 #1

// // ```
// // 4
// // 9 8 17 6
// // ```

// // ### 输出 #1

// // ```
// // 3
// // ```

// // ## 说明/提示

// // 对于 $100\%$ 的数据，$1  \le  N  \le  100$，$1 \le  A_i  \le 10000$。

// // **【题目来源】**

// // NOIP 2002 提高组第一题
// // */

// // #include<bits/stdc++.h>
// // using namespace std;
// // int n;
// // vector<int>a;
// // int avg;
// // int ans=0;
// // int main(){
// //     cin>>n;
// //     for(int i=0;i<n;i++){
// //         int temp;
// //         cin>>temp;
// //         a.push_back(temp);
// //         avg+=temp;
// //     }
// //     avg=avg/n;
// //     // cout<<avg;
// //     for(int i=0;i<n-1;i++){
// //         int diff=a[i]-avg;
// //         a[i+1]+=diff;
// //         a[i]=avg;
// //         if(diff!=0){
// //             ans++;
// //         }
// //     }
// //     for(int i=0;i<n;i++){
// //         cout<<a[i]<<' ';
// //     }
// //     cout<<ans;
// // }



// /*
// #include<bits/stdc++.h>
// using namespace std;
// struct Coords{
//     int a1,b1,a2,b2;
// }c[2010];
// int m,n,k,l,d;
// struct boardsx{
//     int index,cnt;
// }boardx[2010];
// struct boardsy{
//     int index,cnt;
// }boardy[2010];

// bool cmp(const boardsx c1, const boardsx c2){
//     return (c1.cnt<c2.cnt);
// }
// bool cmpy(const boardsy d1, const boardsy d2){
//     return (d1.cnt<d2.cnt);
// }



// int main(){
//     cin>>m>>n>>k>>l>>d;
//     for(int i=0;i<d;i++){
//         cin>>c[i].a1>>c[i].b1>>c[i].a2>>c[i].b2;
//     }

//     for(int i=0;i<d;i++){
//         int tboard=0,cnt=0;
//         int flag=0;
//         if(c[i].a1==c[i].a2){//vert board
//             tboard=min(c[i].b1,c[i].b2);
//             flag=1;
//         }
//         if(c[i].b1==c[i].b2){//hori board
//             tboard=min(c[i].a1,c[i].a2);
//             flag=2;
//         }

//         for(int j=0;j<d;j++){
//             if(i==j){
//                 continue;
//             }
//             if(flag==1&&c[j].a1==c[j].a2){
//                 if(tboard==min(c[j].b1,c[j].b2)){
//                     cnt++;
//                 }
//             }
//             if(flag==2&&c[j].b1==c[j].b2){
//                 if(tboard==min(c[j].a1,c[j].a2)){
//                     cnt++;
//                 }
//             }


//         }
//         // flag=0;
//         if(flag==1){
//             boardx[i].cnt=cnt;
//             cnt=0;
//             boardx[i].index=i;
//         }
//         if(flag==2){
//             boardy[i].cnt=cnt;
//             cnt=0;
//             boardy[i].index=i;
//         }
//     }


//     sort(boardx,boardx+d,cmp);
//     sort(boardy,boardy+d,cmpy);

//     for(int i=0;i<k;i++){
//         cout<<boardx[i].index<<' ';
//     }
//     cout<<endl;
//     for(int i=0;i<l;i++){
//         cout<<boardy[i].index<<' ';
//     }
// }*/

// #include <bits/stdc++.h>
// using namespace std;

// struct Coords {
//     int a1, b1, a2, b2;
// } c[2010];

// int m, n, k, l, d;

// struct BoardX {
//     int index, cnt;
// } boardx[2010];  // For horizontal boards (same y-coordinate)

// struct BoardY {
//     int index, cnt;
// } boardy[2010];  // For vertical boards (same x-coordinate)

// bool cmpX(const BoardX &a, const BoardX &b) {
//     return a.cnt > b.cnt;  // Sort in descending order of count
// }

// bool cmpY(const BoardY &a, const BoardY &b) {
//     return a.cnt > b.cnt;  // Sort in descending order of count
// }

// int main() {
//     cin >> m >> n >> k >> l >> d;
//     for (int i = 0; i < d; i++) {
//         cin >> c[i].a1 >> c[i].b1 >> c[i].a2 >> c[i].b2;
//     }

//     // Initialize all board positions
//     for (int i = 1; i <= m; i++) {
//         boardx[i].index = i;
//         boardx[i].cnt = 0;
//     }
//     for (int i = 1; i <= n; i++) {
//         boardy[i].index = i;
//         boardy[i].cnt = 0;
//     }

//     // Count the number of students passing through each board
//     for (int i = 0; i < d; i++) {
//         if (c[i].a1 == c[i].a2) {  // Vertical board (same x-coordinate)
//             int y = min(c[i].b1, c[i].b2);
//             boardy[y].cnt++;
//         } else if (c[i].b1 == c[i].b2) {  // Horizontal board (same y-coordinate)
//             int x = min(c[i].a1, c[i].a2);
//             boardx[x].cnt++;
//         }
//     }

//     // Sort the boards by their counts (descending order)
//     sort(boardx + 1, boardx + m + 1, cmpX);
//     sort(boardy + 1, boardy + n + 1, cmpY);

//     // Collect the top k horizontal boards
//     vector<int> horizontal;
//     for (int i = 1; i <= k; i++) {
//         horizontal.push_back(boardx[i].index);
//     }
//     sort(horizontal.begin(), horizontal.end());

//     // Collect the top l vertical boards
//     vector<int> vertical;
//     for (int i = 1; i <= l; i++) {
//         vertical.push_back(boardy[i].index);
//     }
//     sort(vertical.begin(), vertical.end());

//     // Output the results
//     for (int x : horizontal) {
//         cout << x << " ";
//     }
//     cout << endl;
//     for (int y : vertical) {
//         cout << y << " ";
//     }

//     return 0;
// }






//邻接矩阵
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             a[i][j]=1e9;
//         }
//     }//init
//     for(int i=1;i<=m;i++){
//         int u,v,w;
//         cin>>u>>v>>w;//u to v has weight w
//         a[u][v]=w;
//         a[v][u]=w;
//     }
//     //without weight:
//     int n;
//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//             a[i][j]=0;
//         }
//     }//init
//     for(int i=1;i<=m;i++){
//         int u,v;
//         cin>>u>>v;//u to v has weight w
//         a[u][v]=1;
//         a[v][u]=1;
//     }
// }