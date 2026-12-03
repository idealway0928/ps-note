#include <iostream>
#include <cstdio>
#include <vector>
#include <cmath>
#define FILE_IO_
#define INT long long int
using namespace std;

int N, d[101][3];

INT area(const vector<int> &V) {
    for(int i=0; i<3; i++) {
        int x = V[i], y = V[(i+1)%3], z = V[(i+2)%3];
        if(d[x][0]==d[y][0] && d[x][1]==d[z][1])
            return abs((INT)(d[x][1]-d[y][1])*(d[x][0]-d[z][0]));
        if(d[x][0]==d[y][0] && d[y][1]==d[z][1])
            return abs((INT)(d[x][1]-d[y][1])*(d[y][0]-d[z][0]));
    }
    return -1;
}

int main()
{
#ifdef FILE_IO_
    freopen("triangles.in", "r", stdin);
    freopen("triangles.out", "w", stdout);
#endif
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> d[i][0] >> d[i][1];
    INT ans = 0;
    for(int i=0; i<N; i++)
        for(int j=i+1; j<N; j++)
            for(int k=j+1; k<N; k++)
                ans = max(ans, area({i, j, k}));
    cout << ans << "\n";

    return 0;
}
