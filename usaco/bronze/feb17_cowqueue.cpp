#include <iostream>
#include <algorithm>
#define FILE_IO_
using namespace std;

struct cow { int t, x; };

int N;
cow d[101];

int main()
{
#ifdef FILE_IO_
    freopen("cowqueue.in", "r", stdin);
    freopen("cowqueue.out", "w", stdout);
#endif
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> d[i].t >> d[i].x;
    sort(d, d+N, [](cow a, cow b) { return a.t<b.t; });
    int ans = 0;
    for(int i=0; i<N; i++)
        ans = max(ans, d[i].t)+d[i].x;
    cout << ans << "\n";
    
    return 0;
}
