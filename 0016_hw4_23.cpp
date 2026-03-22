#include <bits/stdc++.h>

using namespace std;
int main() {
	// char exp[20]="8571-*+82.2/-";
	stack<float> expStack;
	float num1;
	float num2;
	char opt;
	float res;
	for(int i=0; exp[i]!='@'; i++) {
		if (exp[i]>='0' && exp[i]<='9') {

			expStack.push(exp[i]-'0');
		} else {

			num1=expStack.top();
			expStack.pop();

			num2=expStack.top();
			expStack.pop();

			opt=exp[i];
			switch(opt) {
				case '+':
					res=num2+num1;
					break;
				case '-':
					res=num2-num1;
					break;
				case '*':
					res=num2*num1;
					break;
				case '/':
					res=num2/num1;
					break;
			}
			expStack.push(res);
		}
	}
	cout<<expStack.top()<<endl;
	return 0;
}