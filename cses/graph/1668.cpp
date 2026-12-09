#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m, visited[100002], color[100002];
vector<int> G[100002];

int bfs(int x) {
    queue<int> Q;
    Q.push(x);
    visited[x] = color[x] = 1;
    while(!Q.empty()) {
        int curr = Q.front(); Q.pop();
        for(int next : G[curr]) {
            if(!visited[next]) {
                visited[next] = 1;
                color[next] = (color[curr]==1?2:1);
                Q.push(next);
            } else if(color[curr]==color[next])
                return -1;
        }
    }
    return 0;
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
    for(int i=1; i<=n; i++) {
        if(!visited[i]) {
            int t = bfs(i);
            if(t!=0) {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
    }
    for(int i=1; i<=n; i++)
        cout << color[i] << " ";
    cout << "\n";

    return 0;
}
