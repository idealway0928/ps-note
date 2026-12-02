#include <iostream>
#include <cstdio>
#include <string>
#include <set>
#define FILE_IO_
using namespace std;

int N, M;
char S[501][51], P[501][51];

bool intersection(int x, int y, int z) {
    set<string> s1;
    for(int i=0; i<N; i++)
        s1.insert(string{S[i][x], S[i][y], S[i][z]});
    for(int i=0; i<N; i++)
        if(s1.find(string{P[i][x], P[i][y], P[i][z]})!=s1.end())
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
        for(int j=0; j<M; j++)
            cin >> S[i][j];
    for(int i=0; i<N; i++)
        for(int j=0; j<M; j++)
            cin >> P[i][j];
    int ans = 0;
    for(int i=0; i<M; i++)
        for(int j=i+1; j<M; j++)
            for(int k=j+1; k<M; k++)
                if(!intersection(i, j, k))
                    ans++;
    cout << ans << "\n";

    return 0;
}
