#include <bits/stdc++.h>
#define FILE_IO_
using namespace std;

int a, b, c, d;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
#ifdef FILE_IO_
    freopen("paint.in", "r", stdin);
    freopen("paint.out", "w", stdout);
#endif
    cin >> a >> b >> c >> d;
    cout << d-c+b-a-max(0, min(b, d)-max(a, c)) << "\n";

    return 0;
}
