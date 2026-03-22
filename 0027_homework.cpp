#include<bits/stdc++.h>
using namespace std;

// int main(){

// 	//未知：九头鸟只数：a，鸡只数：b，兔子只数：c； 
	

// 	int a,b,c,count;

// 	 for(a=1;a<=(100-1-1)/9;a++){
// 	 	for(b=0;b<=100-a*9-1;b++){
// 	 		c=100-a*9-b;
// 	 		if(a*2+b*2+c*4==100){
// 	 			count++;

// 	 			cout<<a<<" "<<b<<" "<<c<<endl;
	 			
// 			 }
// 		 }
// 	 }
	
// 	cout<<count;
	
// 	return 0;	
// }

// int main(){
//     vector<int>n;
//     int i;
//     cin>>i;
//     for(int j=0;j<i;j++){
//         cin>>n.push_back();
//     }
//     for(int j=0;j<i;j++){
//         if(j!=0&&j!=i-1&&n[j]>n[j-1]&&n[j]>n[j+1]){
//             cout<<n[j];
//         }
//     }
// }


// int a[10000001] = {0};
// int main()
// {
//     int n,x,i,j=0,t;
//     scanf("%d",&n);
//     for(i=0;i<n;i++)
//         scanf("%d",&a[i]);
//     scanf("%d",&x);
//     t = a[x-1];
//     for(j=x-1;j<n-1;j++)
//         a[j] = a[j+1];
//     a[n-1] = t;
//     for(i=0;i<n;i++)
//         printf("%d ",a[i]);
// }

// int main(){
//     int n;
//     vector<int>arr;
//     int maximum;
//     for(int i=0;i<n;i++){
//         cin>>arr.push_back();
//     }
//     sort(arr,arr+n);
//     cout<<arr[maximum-1];

// }



// bool checkNum(int num) {
//     num *= num;
//     int i = 0;
//     int a[10] = {0};
//     while (num !=0) {
//         if (a[num % 10] != 0) {
//             break;
//             return false; 
//         }
//         a[num % 10] += 1;
//         num /= 10;
//         ++i;
//     }
//     if (i == 7) return true;
//     return false;
// }

// int main(){
//     int x,y;
//     cin>>x>>y;
//     for (int i = x; i <= y; i++) {
//         if (checkNum(i)) cout << i << endl;
//     }

// }

int main(){
    int n=4,m=5;
    int pfs[n+1][m+1];
    int ar[n][m];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>ar[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            pfs[i][j]=pfs[i-1][j]+pfs[i][j-1]-pfs[i-1][j-1]+ar[i][j];
        }
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            cout<<pfs[i][j];

        }
    cout<<endl;
    }
}

