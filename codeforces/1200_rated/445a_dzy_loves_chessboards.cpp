#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n, m; cin >> n >> m;
    bool black = true;
    bool first_black = true;
    string s;

    for (int i = 0; i < n; i++) {
       
        cin >> s;
        
        if (first_black) {
            black = true;
        }
        
        else {
            black = false;
        }

        for (size_t j = 0; j < s.size(); j++) {

            if (s[j] == '.') {
                
                if (black) {
                    s[j] = 'B';
                }

                else {
                    s[j] = 'W';
                }
            }

            black = !black;
        }
        
        cout << s << '\n';
        first_black = !first_black;
    }
    return 0;
}
