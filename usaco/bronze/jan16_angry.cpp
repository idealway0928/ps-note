#include <iostream>
#include <cstdio>
#include <algorithm>
#define FILE_IO_
using namespace std;

int N, d[101];

int main()
{
#ifdef FILE_IO_
    freopen("angry.in", "r", stdin);
    freopen("angry.out", "w", stdout);
#endif
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> d[i];
    sort(d, d+N);
    int ans = 0;
    for(int i=0, t; i<N; i++) {
        int a = 0;
        t = d[i];
        for(int j=i-1, k=1; j>=0; j--, k++) {
            if(t-k>d[j])
                break;
            while(j>=0 && t-k<=d[j]) {
                a++;
                j--;
            }
            t = d[++j];
        }
        int b = 0;
        t = d[i];
        for(int j=i+1, k=1; j<N; j++, k++) {
            if(d[j]>t+k)
                break;
            while(j<N && d[j]<=t+k) {
                b++;
                j++;
            }
            t = d[--j];
        }
        ans = max(ans, a+b+1);
    }
    cout << ans << "\n";

    return 0;
}
