#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    string s;
    string s1;

    cin >> s >> s1;

    for (auto &c : s) {
        c = tolower(c);
    }

    for (auto &c : s1) {
        c = tolower(c);
    }

    if (s > s1) {
        cout << 1;
        return 0;
    }

    if (s < s1) {
        cout << -1;
        return 0;
    }

    cout << 0;
    return 0;
}
