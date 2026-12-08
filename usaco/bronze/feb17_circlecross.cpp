#include <iostream>
#include <cstdio>
#include <string>
#include <algorithm>
#define FILE_IO_
using namespace std;

string s;

int main()
{
#ifdef FILE_IO_
    freopen("circlecross.in", "r", stdin);
    freopen("circlecross.out", "w", stdout);
#endif
    cin >> s;
    int ans = 0;
    for(int i=0, j; i<s.size(); i++) {
        if((j = s.find(s[i], i+1))==-1)
            continue;
        int cnt[27]{};
        for(int k=i+1; k<j; k++)
            cnt[s[k]-'A']++;
        ans += count(cnt, cnt+26, 1);
    }
    cout << ans/2 << "\n";

    return 0;
}
