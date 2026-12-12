#include <iostream>
#include <cstdio>
#define FILE_IO_
using namespace std;

int X, Y, M;

int main()
{
#ifdef FILE_IO_
    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);
#endif
    cin >> X >> Y >> M;
    int ans = 0;
    for(int i=0; i<=M/X; i++)
        for(int j=0; j<=(M-X*i)/Y; j++)
            ans = max(ans, X*i+Y*j);
    cout << ans << "\n";

    return 0;
}
