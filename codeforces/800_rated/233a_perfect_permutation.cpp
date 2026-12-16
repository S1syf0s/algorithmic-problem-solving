#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;
    
    if (n & 1) {
        cout << -1;
        return 0;
    }

    vector<int> v(n + 1);

    for (int i = 1, j = 2; i <= n - 1; i += 2, j += 2) {
        
        v[i] = j;
        v[j] = i;
    }
    
    for (int i = 1; i <= n; i++) {
        cout << v[i] << ' ';
    }

    return 0;
}
