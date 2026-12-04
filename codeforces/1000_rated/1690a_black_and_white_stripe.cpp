#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    int n1, k;
    string s; 

    for (int i = 0; i < n; i++) {
        
        cin >> n1 >> k >> s;
        vector<int> pref(n1, 0);
        
        pref[0] = (s[0] == 'W') ? 1 : 0;

        for (int j = 1; j < n1; j++) {
            pref[j] += pref[j - 1] + (s[j] == 'W' ? 1 : 0);
        }
            
        int result = INT_MAX;

        for (int l = 0; l + k - 1 < n1; l++) {

            int r = l + k - 1;

            if (l == 0) {
                result = min(result, pref[r]);
                continue;
            }

            result = min(result, (pref[r] - pref[l - 1]));
        }

        cout << result << '\n';
    }


    return 0;
}
