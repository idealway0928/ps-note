#include <iostream>
#include <cstdio>
#define FILE_IO_
using namespace std;

int main()
{
#ifdef FILE_IO_
    freopen("gymnastics.in", "r", stdin);
    freopen("gymnastics.out", "w", stdout);
#endif
    int K, N, t, d[11][21] = {};
    cin >> K >> N;
    for(int i=0; i<K; i++) {
        for(int j=0; j<N; j++) {
            cin >> t;
            d[i][t-1] = j+1;
        }
    }
    int ans = 0;
    for(int i=0; i<N; i++) {
        for(int j=i+1; j<N; j++) {
            int cnt = 0;
            for(int k=0; k<K; k++)
                cnt += (d[k][i]>d[k][j]);
            if(cnt==0 || cnt==K)
                ans += 1;
        }
    }
    cout << ans << "\n";

    return 0;
}
