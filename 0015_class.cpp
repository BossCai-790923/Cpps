#include<bits/stdc++.h>
using namespace std;
int main(){

    string wholeeq;
    string line;
    getline(cin,line);
    cout<<line;
    stack<int>currstack;
    string tempstr;
    tempstr="0";
    int temp1,temp2;
    for(int i=0;i<line.size();i++){
        if((line[i]>='0') && (line[i]<='9')){
            tempstr+=line[i];
        }
        if(line[i]==' '){
            tempstr=int(tempstr);
            currstack.push(tempstr);
            tempstr="0";
        }
        if(line[i]=='*'){
            temp2=int(currstack.top());
            currstack.pop();
            temp1=int(currstack.top());
            currstack.pop();
            currstack.push(temp1*temp2);
        }
        if(line[i]=='/'){
            temp2=int(currstack.top());
            currstack.pop();
            temp1=int(currstack.top());
            currstack.pop();
            currstack.push(temp1/temp2);
        }
        if(line[i]=='+'){
            temp2=int(currstack.top());
            currstack.pop();
            temp1=int(currstack.top());
            currstack.pop();
            currstack.push(temp1+temp2);
        }
        if(line[i]=='-'){
            temp2=int(currstack.top());
            currstack.pop();
            temp1=int(currstack.top());
            currstack.pop();
            currstack.push(temp1-temp2);
        }
        if(line[i]=='^'){
            temp2=int(currstack.top());
            currstack.pop();
            temp1=int(currstack.top());
            currstack.pop();
            currstack.push(pow(temp1,temp2));
        }
    }
}