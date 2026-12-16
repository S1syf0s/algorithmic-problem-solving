#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    double x;
    double result = 0;

    for (int i = 0; i < n; i++) {
        
        cin >> x;
        result += x;
    }

    cout << result / n;
    return 0;
}
