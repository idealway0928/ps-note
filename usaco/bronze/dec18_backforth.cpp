#include <iostream>
#include <cstdio>
#define FILE_IO_
using namespace std;

int a[102], b[102], c[2002];

int f(int n, int sum) {
    if(n==4) {
        c[sum]++;
        return (c[sum]==1?1:0);
    }
    int res = 0;
    if(n%2==0) {
        for(int i=1; i<=100; i++) {
            if(a[i]!=0) {
                a[i]--, b[i]++;
                res += f(n+1, sum-i);
                a[i]++, b[i]--;
            }
        }
    } else {
        for(int i=1; i<=100; i++) {
            if(b[i]!=0) {
                b[i]--, a[i]++;
                res += f(n+1, sum+i);
                b[i]++, a[i]--;
            }
        }
    }
    return res;
}

int main()
{
#ifdef FILE_IO_
    freopen("backforth.in", "r", stdin);
    freopen("backforth.out", "w", stdout);
#endif
    int t;
    for(int i=0; i<10; i++) {
        cin >> t;
        a[t]++;
    }
    for(int i=0; i<10; i++) {
        cin >> t;
        b[t]++;
    }
    cout << f(0, 1000) << "\n";
    
    return 0;
}
