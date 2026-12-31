#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    ll n;
    cin >> n;
    
    ll result = 0;
    ll zeros = 0; 
    ll minus = 0;
    
    ll x = 0; 

    for (int i = 0; i < n; i++) {
        
        cin >> x;
        
        if (x < 0) minus++;
        if (x == 0) zeros++;
        
        if (x != 0) {
            result += abs(x) - 1;
        }
    }
    
    result += zeros; 

    if ((minus & 1) && zeros == 0) {
        result += 2;
    }

    cout << result;
    return 0;
}
