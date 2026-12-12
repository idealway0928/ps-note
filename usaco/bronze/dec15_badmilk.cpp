#include <iostream>
#include <cstdio>
#include <set>
#define FILE_IO_
using namespace std;

struct drink { int p, m, t; };

int N, M, D, S;
set<int> sick[52];
drink a[1001];

int main()
{
#ifdef FILE_IO_
    freopen("badmilk.in", "r", stdin);
    freopen("badmilk.out", "w", stdout);
#endif
    cin >> N >> M >> D >> S;
    for(int i=0; i<D; i++)
        cin >> a[i].p >> a[i].m >> a[i].t;
    for(int i=0, p, t; i<S; i++) {
        cin >> p >> t;
        for(int j=0; j<D; j++)
            if(a[j].p==p && a[j].t<t)
                sick[a[j].m].insert(a[j].p-1);
    }
    int ans = 0;
    for(int i=1; i<=M; i++) {
        if(sick[i].size()==S) {
            int chk[52]{};
            for(int j=0; j<D; j++)
                if(a[j].m==i)
                    chk[a[j].p] = 1;
            int res = 0;
            for(int j=1; j<=N; j++)
                res += chk[j];
            ans = max(ans, res);
        }
    }
    cout << ans << "\n";

    return 0;
}
