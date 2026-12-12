#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    
    int n1;
    string s;

    for (int k = 0; k < n; k++) {
        
        cin >> n1;
        cin >> s;
            
        if (s.size() == 1) {
            
            if (s[0] == '?') {
                s[0] = 'B';
            }
        }
        
        if (count(s.begin(), s.end(), '?') == n1) {
        
            s[0] = 'B';
        }

        for (int i = 1; i < n1; i++) {
            
            if (s[i] == '?') {

                if (s[i - 1] == 'B') {
                    s[i] = 'R';
                }

                else if (s[i - 1] == 'R') {
                    s[i] = 'B';
                }
            }
        }

        for (int i = s.size() - 2; i >= 0; i--) {

            if (s[i] == '?') {

                if (s[i + 1] == 'B') {
                    s[i] = 'R';
                }

                else {
                    s[i] = 'B';
                }
            }
        }

        cout << s << '\n';

    }

    return 0;
}
