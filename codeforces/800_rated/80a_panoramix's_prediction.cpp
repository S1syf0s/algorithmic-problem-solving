#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

bool prime (int x) {
    
    for (int i = 2; i < x; i++) {
        
        if (x % i == 0) {
            return false;
        }
    }
    return true;
}


int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    int x, y;
    cin >> x >> y;
    
    if (!prime(y)) {
        cout << "NO";
        return 0;
    }

    for (int i = x + 1; i < y; i++) {
        
        if (prime(i)) {
            cout << "NO";
            return 0;
        }
    }

    cout << "YES";
    return 0;
}
