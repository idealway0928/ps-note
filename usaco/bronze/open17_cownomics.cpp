#include <iostream>
#include <cstdio>
#include <set>
#define FILE_IO_
using namespace std;

int N, M;
char S[101][101], P[101][101];

bool intersection(int j) {
    set<char> s;
    for(int i=0; i<N; i++)
        s.insert(S[i][j]);
    for(int i=0; i<N; i++)
        if(s.find(P[i][j])!=s.end())
            return true;
    return false;
}

int main()
{
#ifdef FILE_IO_
    freopen("cownomics.in", "r", stdin);
    freopen("cownomics.out", "w", stdout);
#endif
    cin >> N >> M;
    for(int i=0; i<N; i++)
        cin >> S[i];
    for(int i=0; i<N; i++)
        cin >> P[i];
    int ans = 0;
    for(int j=0; j<M; j++)
        if(!intersection(j))
            ans++;
    cout << ans << "\n";

    return 0;
}
