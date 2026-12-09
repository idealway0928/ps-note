#include <iostream>
#include <vector>
using namespace std;

int n, m, visited[100002];
vector<int> G[100002];

void dfs(int curr) {
    visited[curr] = 1;
    for(int &next : G[curr])
        if(!visited[next])
            dfs(next);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    int u, v;
    for(int i=0; i<m; i++) {
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    vector<int> V;
    for(int i=1; i<=n; i++) {
        if(!visited[i]) {
            dfs(i);
            V.push_back(i);
        }
    }
    if(V.size()<=1)
        cout << "0\n";
    else {
        cout << V.size()-1 << "\n";
        for(int i=1; i<V.size(); i++)
            cout << V[i-1] << " " << V[i] << "\n";
    }

    return 0;
}
