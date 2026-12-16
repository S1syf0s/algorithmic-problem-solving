#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    int lc = 0;
    int lo = 0;
    int rc = 0;
    int ro = 0;
    
    int l, r;

    while (n--) {
     
        cin >> l >> r;
        
        if (l == 1) {
            lo++;
        }

        if (l == 0) {
            lc++;
        }

        if (r == 1) {
            ro++;
        }

        if (r == 0) {
            rc++;
        }
    }

    cout << min(lo, lc) + min(ro, rc);

    return 0;
}
