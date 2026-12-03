#include <iostream>
#include <cstdio>
#include <algorithm>
#define FILE_IO_
using namespace std;

struct point { int x, y; };

int N, B;
point d[102];

int main()
{
#ifdef FILE_IO_
    freopen("balancing.in", "r", stdin);
    freopen("balancing.out", "w", stdout);
#endif
    cin >> N >> B;
    for(int i=0; i<N; i++)
        cin >> d[i].x >> d[i].y;
    d[N].x = d[N].y = B+1;
    int ans = N+1;
    for(int i=0; i<N+1; i++) {
        for(int j=0; j<N+1; j++) {
            int x = d[i].x-1, y = d[j].y-1;
            int q1 = 0, q2 = 0, q3 = 0, q4 = 0;
            for(int k=0; k<N; k++) {
                if(d[k].x<x) {
                    if(d[k].y<y) q2 += 1;
                    else q1 += 1;
                } else {
                    if(d[k].y<y) q3 += 1;
                    else q4 += 1;
                }
            }
            ans = min(ans, max({q1, q2, q3, q4}));
        }
    }
    cout << ans << "\n";

    return 0;
}
