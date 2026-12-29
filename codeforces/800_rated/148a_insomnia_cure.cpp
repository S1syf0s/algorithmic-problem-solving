#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int dmg = 0;

    int n;
    cin >> n;
    
    for (int i = 1; i <= n; i++) {
        
        if (i % a == 0 || i % b == 0 || i % c == 0 || i % d == 0) {
            dmg++;
        }
    }
    
    cout << dmg;
    return 0;
}
