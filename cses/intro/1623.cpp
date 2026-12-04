#include <iostream>
#include <climits>
#define INT long long int
using namespace std;

int n, p[21];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> p[i];
    INT ans = LLONG_MAX;
    for(int i=0; i<1<<n; i++) {
        INT diff = 0;
        for(int j=0; j<n; j++) {
            if(i&(1<<j)) diff += p[j];
            else diff -= p[j];
        }
        ans = min(ans, abs(diff));
    }
    cout << ans << "\n";
    
    return 0;
}
