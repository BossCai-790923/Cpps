#include<bits/stdc++.h>
using namespace std;
char aa[3005];
int main()
{
    stack<double>ans;
    char bb[30],*pre,tt[30];
    double cc,dd;
    int j;
    while(gets(aa)!='@')
    {
        j=0;
        for(int i=strlen(aa)-1;i>=0;i--)   
        {
            if(aa[i]==' ')
            {
               if(bb[0]<='9'&&bb[0]>='0')
               {
                 for(int k=j-1;k>=0;k--) 
                      tt[j-1-k]=bb[k];
                 j=0;
                 ans.push(strtod(tt,&pre));
                 memset(bb,'\0',sizeof(bb));
                 memset(tt,'\0',sizeof(tt));
               }
            }
            else 
            {
                if(aa[i]<='9'&&aa[i]>='0'||aa[i]=='.')
                     bb[j++]=aa[i];
                else 
                {
                   cc=ans.top();
                   ans.pop();
                   dd=ans.top();
                   ans.pop();
                   switch(aa[i])
                   {
                    case '+': ans.push(cc+dd);break;
                    case '-': ans.push(cc-dd);break;
                    case '/': ans.push(cc/dd);break;
                    case '*': ans.push(cc*dd);break;
                   }
                }
            }
        }
        if(ans.empty())
        {
              if(bb[0]<='9'&&bb[0]>='0')
               {
                 for(int k=j-1;k>=0;k--)  /*将字符串取反*/
                      tt[j-1-k]=bb[k];
                 j=0;
                 ans.push(strtod(tt,&pre));
                 memset(bb,'\0',sizeof(bb));
                 memset(tt,'\0',sizeof(tt));
               }
        }
        cc=ans.top();
        ans.pop();
        printf("%.2lf\n",cc);
    }
    return 0;
}