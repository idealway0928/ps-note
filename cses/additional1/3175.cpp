#include <iostream>
#include <vector>
using namespace std;

int N, x[1000002], z[1000002];
vector<int> V;

void f() {
    if(V.size()==N) {    
        for(int t : V)
            cout << t << " ";
        cout << "\n";
        exit(0);
    }
    for(int i=z[0]; i<=N; i=z[i]) {
        int y = i;
        if(V.empty() || (!V.empty() && abs(V.back()-y)>=2)) {
            z[x[y]] = z[y]; x[z[y]] = x[y]; V.push_back(y);
            f();
            z[x[y]] = y; x[z[y]] = y; V.pop_back();
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N;
    if(N==2 || N==3) {
        cout << "NO SOLUTION\n";
        return 0;
    }
    for(int i=0; i<=N; i++) {
        x[i] = i-1;
        z[i] = i+1;
    }
    f();
    
    return 0;
}
