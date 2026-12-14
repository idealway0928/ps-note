#include <bits/stdc++.h>
#define FILE_IO_
using namespace std;

string s, t;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
#ifdef FILE_IO_
    freopen("censor.in", "r", stdin);
    freopen("censor.out", "w", stdout);
#endif
    cin >> s >> t;
    string u;
    for(int i=0; i<s.size(); i++) {
        u += s[i];
        while(u.size()>=t.size() && u.substr(u.size()-t.size())==t)
            u.erase(u.size()-t.size());
    }
    cout << u << "\n";

    return 0;
}
