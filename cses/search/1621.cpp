#include <iostream>
#include <set>
using namespace std;

int n, x[200001];

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    set<int> S;
    for(int i=0; i<n; i++) {
        cin >> x[i];
        S.insert(x[i]);
    }
    cout << S.size() << "\n";

    return 0;
}
