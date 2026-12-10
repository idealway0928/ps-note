#include <iostream>
using namespace std;

int T, N, K, d[101];

bool check1(int l, int r) {
    for(int i=l+1; i<r; i++)
        if(d[i-1]!=d[i])
            return false;
    return true;
}

bool split(int l, int r, int t) {
    for(int i=l; i<r; i+=t)
        for(int j=0; j<t; j++)
            if(d[l+j]!=d[i+j])
                return false;
    return true;
}

bool check2(int l, int r, bool p) {
    for(int i=l+1; i<r; i++)
        if(d[i-1]!=d[i] && check1(l, i) && check1(i, r))
            return true;
    if(p) {
        for(int i=1; i<r-l+1; i++)
            if((r-l)%i==0 && split(l, r, i) && check2(l, l+i, false))
                return true;
    }
    return false;
}

bool check3(int l, int r, bool p) {
    int x = -1, y = -1;
    for(int i=l+1; i<r; i++)
        if(d[i-1]!=d[i])
            x = y, y = i;
    if(check1(l, x) && check1(x, y) && check1(y, r))
        return true;
    for(int i=l; i<r; i++) {
        if(check1(l, i) && check2(i, r, true))
            return true;
        if(check2(l, i, true) && check1(i, r))
            return true;
    }
    if(p) {
        for(int i=1; i<r-l+1; i++)
            if((r-l)%i==0 && split(l, r, i) && check3(l, l+i, false))
                return true;
    }
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--) {
        cin >> N >> K;
        for(int i=0; i<N; i++)
            cin >> d[i];
        bool ans = false;
        if(K>=1 && check1(0, N)) {
            ans = true;
            goto u;
        }
        if(K>=2 && check2(0, N, true)) {
            ans = true;
            goto u;
        }
        if(K>=3 && check3(0, N, true))
            ans = true;
        u:
        cout << (ans?"YES":"NO") << "\n";
    }

    return 0;
}
