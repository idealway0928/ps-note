#include <bits/stdc++.h>
#define FILE_IO_
using namespace std;

struct constraint { string x, y; };

int N;
constraint d[8];

bool check(vector<string> &cows) {
    for(int i=0; i<N; i++) {
        int p = find(cows.begin(), cows.end(), d[i].x)-cows.begin();
        int q = find(cows.begin(), cows.end(), d[i].y)-cows.begin();
        if(abs(p-q)>1)
            return false;
    }
    return true;
}

int main()
{
#ifdef FILE_IO_
    freopen("lineup.in", "r", stdin);
    freopen("lineup.out", "w", stdout);
#endif
    cin >> N;
    string s;
    getline(cin, s);
    for(int i=0; i<N; i++) {
        getline(cin, s);
        int x = s.rfind(" ");
        string t = s.substr(0, s.find(" "));
        string u = s.substr(x+1, s.size()-x);
        d[i] = {t, u};
    }
    vector<string> cows{
        "Beatrice", "Belinda", "Bella", "Bessie", 
        "Betsy", "Blue", "Buttercup", "Sue"
    };
    sort(cows.begin(), cows.end());
    do {
        if(check(cows))
            break;
    } while(next_permutation(cows.begin(), cows.end()));
    for(string &cow : cows)
        cout << cow << "\n";

    return 0;
}
