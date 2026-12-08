#include <iostream>
using namespace std;

int N, a[7501], b[7501];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    for(int i=0; i<N; i++)
        cin >> a[i];
    for(int i=0; i<N; i++)
        cin >> b[i];
    int cnt = 0;
    for(int i=0; i<N; i++)
        cnt += (a[i]==b[i]);
    int ans[7502]{};
    for(int i=0; i<N; i++) {
        int t = cnt;
        ans[t]++;
        for(int l=i-1, r=i+1; 0<=l && r<N; l--, r++) {
            if(a[r]==b[r]) t--;
            if(a[r]==b[l]) t++;
            if(a[l]==b[l]) t--;
            if(a[l]==b[r]) t++;
            ans[t]++;
        }
    }
    for(int i=1; i<N; i++) {
        int t = cnt;
        for(int l=i-1, r=i; 0<=l && r<N; l--, r++) {
            if(a[r]==b[r]) t--;
            if(a[r]==b[l]) t++;
            if(a[l]==b[l]) t--;
            if(a[l]==b[r]) t++;
            ans[t]++;
        }
    }
    for(int i=0; i<N+1; i++)
        cout << ans[i] << "\n";

    return 0;
}
