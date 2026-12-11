#include <iostream>
using namespace std;

int t[10], r[17], c[17];
char s[9][9];

int f(int x, int p) {
    if(x==8)
        return (p==0);
    int res = 0;
    for(int y=0; y<8; y++) {
        if(s[x][y]=='.' && !t[y] && !r[x+y] && !c[x-y+7]) {
            t[y] = r[x+y] = c[x-y+7] = 1;
            res += f(x+1, p-1);
            t[y] = r[x+y] = c[x-y+7] = 0;
        }
    }
    return res;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i=0; i<8; i++)
        cin >> s[i];
    cout << f(0, 8) << "\n";

    return 0;
}
