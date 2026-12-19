#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;
    
    bool one = false;
    int fours = 0;

    for (size_t i = 0; i < s.size(); i++) {
        
        if (s[i] != '4' && s[i] != '1') {
            cout << "NO";
            return 0;
        }

        if (s[i] == '4') {
            fours++;
            if (fours > 2 || one == false) {
                cout << "NO";
                return 0;
            }
        }

        if (s[i] == '1') {
            fours = 0;
            one = true;
        }
    }

    cout << "YES";
    return 0;
}
