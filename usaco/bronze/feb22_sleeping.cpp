#include <iostream>
using namespace std;

int T, N;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--) {
        cin >> N;
        int d[100002]{};
        for(int i=0; i<N; i++)
            cin >> d[i];
        int ans = 0;
        for(int i=0; i<=1e6; i++) {
            int j = 0, cnt = 0, sum = 0;
            while(j<N) {
                sum = d[j++];
                for( ; j<N && sum<i; j++) {
                    cnt++;
                    sum += d[j];
                }
                if(sum!=i)
                    break;
            }
            if(j==N && sum==i) {
                ans = cnt;
                break;
            }
        }
        cout << ans << "\n";
    }

    return 0;
}
