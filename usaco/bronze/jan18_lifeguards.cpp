#include <iostream>
#include <cstdio>
#define FILE_IO_
using namespace std;

int N, d[101][3];

int main()
{
#ifdef FILE_IO_
    freopen("lifeguards.in", "r", stdin);
    freopen("lifeguards.out", "w", stdout);
#endif
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> d[i][0] >> d[i][1];
    int ans = 0;
    for(int i=0; i<N; i++) {
        int e[1001]{};
        for(int j=0; j<N; j++) {
            if(i==j)
                continue;
            for(int k=d[j][0]; k<d[j][1]; k++)
                e[k] = 1;
            int res = 0;
            for(int k=0; k<1000; k++)
                res += e[k];
            ans = max(ans, res);
        }
    }
    cout << ans << "\n";
    
    return 0;
}
