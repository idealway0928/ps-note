#include <iostream>
#define MOD 1000000007
using namespace std;

int n, m, adj[21][21], memo[21][1<<20], chk[21][1<<20];

int dp(int curr, int state) {
    if(chk[curr][state]!=0) return memo[curr][state];
    chk[curr][state] = 1;
    if(state==(1<<(n-1))-1)
        return memo[curr][state] = adj[curr][n-1];
    int res = 0;
    for(int next=0; next<n-1; next++)
        if(adj[curr][next] && !(state&(1<<next)))
            res = ((long long)dp(next, state|(1<<next))*adj[curr][next]+res)%MOD;
    return memo[curr][state] = res;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for(int i=0, u, v; i<m; i++) {
        cin >> u >> v;
        adj[u-1][v-1] += 1;
    }
    cout << dp(0, 1) << "\n";

    return 0;
}
