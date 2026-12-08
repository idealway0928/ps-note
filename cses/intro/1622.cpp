#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

string s;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> s;
    sort(s.begin(), s.end());
    vector<string> ans;
    do {
        ans.push_back(s);
    } while(next_permutation(s.begin(), s.end()));
    cout << ans.size() << "\n";
    for(string &t : ans)
        cout << t << "\n";
    
    return 0;
}
