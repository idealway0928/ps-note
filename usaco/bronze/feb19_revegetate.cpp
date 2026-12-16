#include <bits/stdc++.h>
#define FILE_IO_
using namespace std;

int N, M, color[102];
vector<int> G[102];

int get_color(int curr) {
    int chk[6]{};
    for(int next : G[curr])
        chk[color[next]] = 1;
    for(int i=1; i<=4; i++)
        if(!chk[i])
            return i;
    return -1;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
#ifdef FILE_IO_
    freopen("revegetate.in", "r", stdin);
    freopen("revegetate.out", "w", stdout);
#endif
    cin >> N >> M;
    for(int i=0, u, v; i<M; i++) {
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    for(int i=1; i<=N; i++) {
        color[i] = get_color(i);
        cout << color[i];
    }
    cout << "\n";

    return 0;
}
