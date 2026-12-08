#include <iostream>
using namespace std;

struct Conditioner { int a, b, p, m; } d[11];

int N, M, s, t, c, stall[102];

bool check(int l, int r) {
    for(int i=l; i<=r; i++)
        if(stall[i]>0)
            return false;
    return true;
}

int f(int m) {
    if(m==M)
        return (check(1, 100)?0:1e7);
    int res = f(m+1);
    for(int i=d[m].a; i<=d[m].b; i++)
        stall[i] -= d[m].p;
    res = min(res, f(m+1)+d[m].m);
    for(int i=d[m].a; i<=d[m].b; i++)
        stall[i] += d[m].p;
    return res;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N >> M;
    for(int i=0; i<N; i++) {
        cin >> s >> t >> c;
        for(int j=s; j<=t; j++)
            stall[j] = c;
    }
    for(int i=0; i<M; i++)
        cin >> d[i].a >> d[i].b >> d[i].p >> d[i].m;
    cout << f(0) << "\n";
    
    return 0;
}
