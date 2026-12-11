#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        
        int n1;
        char c;
        cin >> n1 >> c;

        string s;
        cin >> s;

        string doubled = s + s;
        
        int nextg = -1;
        
        int maxi = 0;

        for (int i = 2 * n1 - 1; i >= 0; i--) {

            if (doubled[i] == 'g') {
                nextg = i;
            }

            if (i < n1 && doubled[i] == c) {

                maxi = max(maxi, nextg - i);
            }

        }

        cout << maxi << '\n';
    }
    return 0;
}
