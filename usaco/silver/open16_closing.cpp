#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#define FILE_IO_
using namespace std;

int N, M, visited[3002], chk[3002];
vector<int> G[3002];

int dfs(int curr) {
    visited[curr] = 1;
    int res = 0;
    for(int next : G[curr])
        if(!visited[next] && !chk[next])
            res += dfs(next);
    return res+1;
}

int main()
{
#ifdef FILE_IO_
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout);
#endif
    cin >> N >> M;
    int u, v;
    for(int i=0; i<M; i++) {
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    vector<int> V;
    for(int i=0; i<N; i++) {
        cin >> v;
        V.push_back(v);
    }
    cout << (dfs(V.back())==N?"YES":"NO") << "\n";
    for(int i=0; i<V.size()-1; i++) {
        memset(visited, 0, sizeof(visited));
        chk[V[i]] = 1;
        cout << (dfs(V.back())==N-i-1?"YES":"NO") << "\n";
    }

    return 0;
}
