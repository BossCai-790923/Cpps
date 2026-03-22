#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("hps.in","r",stdin);
    freopen("hps.out","w",stdout);
    int maxans = 0, prewin, afterwin;
    int n;
    cin >> n;
    vector<int> hooves(n + 1);
    vector<int> scissors(n + 1);
    vector<int> paper(n + 1);
    hooves[0] = 0;
    paper[0] = 0;
    scissors[0] = 0;
    for (int i = 1; i < n + 1; i++)
    {
        hooves[i] += hooves[i - 1];
        paper[i] += paper[i - 1];
        scissors[i] += scissors[i - 1];
        char gesture;
        cin >> gesture;

        if (gesture == 'S')
            hooves[i]++;

        else if (gesture == 'P')
            scissors[i]++;

        else if (gesture == 'H')
            paper[i]++;
    }

    for (int i = 1; i < n + 1; i++)
    {
        prewin = max(max(hooves[i], scissors[i]), paper[i]);
        afterwin = max(max(hooves[n] - hooves[i], scissors[n] - scissors[i]), paper[n] - paper[i]);
        maxans = max(prewin + afterwin,maxans);
    }
    cout << maxans<<endl;
}