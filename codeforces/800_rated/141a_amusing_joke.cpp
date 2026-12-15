#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    string s1;
    string s2;
    
    cin >> s >> s1 >> s2;

    sort(s2.begin(), s2.end());

    s += s1;

    sort(s.begin(), s.end());

    if (s2 != s) {
        cout << "NO";
        return 0;
    }

    cout << "YES";
    return 0;
}
