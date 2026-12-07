#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    vector<int> v(n);

    for (auto &i : v) cin >> i;

    for (int mask = 0; mask < (1 << n); mask++) {

        int sum = 0;
        
        for (int i = 0; i < n; i++) {

            if (mask & (1 << i)) {
                sum += v[i];
            }

            else {
                sum -= v[i];
            }

        }

        if (sum % 360 == 0) {
            cout << "Yes";
            return 0;
        }
    }
    
    cout << "No";

    return 0;
}
