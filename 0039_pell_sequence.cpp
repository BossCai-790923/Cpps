#include <bits/stdc++.h>
using namespace std;
string sumOfTwo(string s1, string s2)
{
    int a[1000] = {0}, b[1000] = {0}, c[1000] = {0};

    for (int i = 0; i < s1.length(); i++)
    {
        a[s1.length() - i - 1] = s1[i] - '0';
    }

    for (int i = 0; i < s2.length(); i++)
    {
        b[s2.length() - i - 1] = s2[i] - '0';
    }

    int len = max(s1.length(), s2.length());

    for (int i = 0; i < len; i++)
    {
        c[i] += a[i] + b[i];
        if (c[i] > 9)
        {
            c[i + 1] += c[i] / 10;
            c[i] %= 10;
        }
    }
    if (c[len] != 0)
        len++;

    string result = "";

    for (int i = 0; i < len; i++)
    {
        result = (char)(c[i] + '0') + result;
    }

    return result;
}
string twoTimes(string s)
{
    int a[1000] = {0};
    for (int i = 0; i < s.length(); i++)
    {
        a[s.length() - i - 1] = (s[i] - '0') * 2;
    }
    int len = s.length();
    for (int i = 0; i < len; i++)
    {
        if (a[i] > 9)
        {
            a[i + 1] += a[i] / 10;
            a[i] %= 10;
        }
    }
    if (a[len] != 0)
        len++;
    string result = "";
    for (int i = 0; i < len; i++)
    {
        result = (char)(a[i] + '0') + result;
    }
    return result;
}
int main()
{
    string a[1000];
    a[0]='1';
    a[1]='2';
    int n;
    cin>>n;
    string ans;
    for(int i=2;i<n;i++){
        a[i]=sumOfTwo(twoTimes(a[i-1]),a[i-2]);

    }
    cout<<a[n-1]<<endl;
    return 0;
}