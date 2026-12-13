#include <iostream>
#include <algorithm>
using namespace std;

int N, c[100001];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> c[i];
    sort(c, c+N);
    long long a = 0, b = 0;
    for(int i=0; i<N; i++) {
        long long t = (long long)(N-i)*c[i];
        if(a<t)
            a = t, b = c[i];
    }
    cout << a << " " << b << "\n";
    
    return 0;
}
