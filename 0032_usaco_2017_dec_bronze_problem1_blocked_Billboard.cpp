#include<bits/stdc++.h>
using namespace std;
bool ifin (int x, int y, int x1, int x2, int y1, int y2){
    return x>=x1&&x<=x2&&y>=y1&&y<=y2;
}
int main(){
    int cx1,cx2,cy1,cy2;
    int b1x1,b1x2,b1y1,b1y2,b2x1,b2x2,b2y1,b2y2;
    cin>>b1x1>>b1y1>>b1x2>>b1y2;
    cin>>b2x1>>b2y1>>b2x2>>b2y2;
    cin>>cx1>>cy1>>cx2>>cy2;
    int cov1=0,cov2=0;
    int con1=0,con2=0;
    if(ifin(b1x1,b1x1,cx1,cx2,cy1,cy2)){con1++;} 
    if(ifin(b1x2,b1x1,cx1,cx2,cy1,cy2)){con1++;} 
    if(ifin(b1x1,b1x2,cx1,cx2,cy1,cy2)){con1++;} 
    if(ifin(b1x2,b1x2,cx1,cx2,cy1,cy2)){con1++;} 
    if(con1==4){

        cout<<0;
    }
    else if(con1=0){
        cout << (b1x2 - b1x1) * (b1y2 - b1y1);
    }else{
        int xleft = max(b1x1, cx1);
		int xright = min(b1x2, cx2);
		int yleft = max(b1y1, cy1);
		int yright = min(b1y2, cy2);
		
		cout << (b1x2 - b1x1) * (b1y2 - b1y1) - (xright - xleft) * (yright - yleft);
    }

    if(ifin(b2x1,b2y1,cx1,cx2,cy1,cy2)){con2++;} 
    if(ifin(b2x2,b2y1,cx1,cx2,cy1,cy2)){con2++;} 
    if(ifin(b2x2,b2y2,cx1,cx2,cy1,cy2)){con2++;} 
    if(ifin(b2x1,b2y2,cx1,cx2,cy1,cy2)){con2++;} 
    if(con1==4){

        cout<<0;
    }
    else if(con1=0){
        cout << (b2x2 - b2x1) * (b2y2 - b2y1);
    }else{
        int xleft = max(b2x1, cx1);
		int xright = min(b2x2, cx2);
		int yleft = max(b2y1, cy1);
		int yright = min(b2y2, cy2);
		
		cout << (b2x2 - b2x1) * (b2y2 - b2y1) - (xright - xleft) * (yright - yleft);
    }
}