#include <iostream>
#include <algorithm>
using namespace std;

struct hint {
    char x;
    int y;
};

int N;
hint p[1001];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    int res = 0;
    for(int i=0; i<N; i++) {
        cin >> p[i].x >> p[i].y;
        res += (p[i].x=='L');
    }
    sort(p, p+N, [](hint a, hint b) {
        return a.y<b.y || (a.y==b.y && a.x<b.x);
    });
    int ans = res;
    for(int i=0; i<N; i++) {
        if(p[i].x=='G') res++;
        else res--;
        ans = max(ans, res);
    }
    cout << N-ans << "\n";

    return 0;
}
