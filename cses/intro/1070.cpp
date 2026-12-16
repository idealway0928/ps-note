#include <bits/stdc++.h>
using namespace std;

int N;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    if(N==1)
        cout << "1\n";
    else if(N==2 || N==3)
        cout << "NO SOLUTION\n";
    else if(N==4)
        cout << "2 4 1 3\n";
    else {
        vector<int> ans;
        for(int i=1; i<=N; i+=2)
            ans.push_back(i);
        for(int i=2; i<=N; i+=2)
            ans.push_back(i);
        for(int t : ans)
            cout << t << " ";
        cout << "\n";
    }

    return 0;
}
