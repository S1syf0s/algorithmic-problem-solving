#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;

        
    vector<int> v;
    ll result = 0; 
    int x; 

    for (int i = 0; i < n; i++) {
        
        cin >> x;
        v.push_back(x);
        
        if (i < k) {
            result += x;
        }
    }
    
    ll i = 0;
    ll j = k; 
    ll current = result; 
    int idx = 0; 

    while (j < n) {
        
        current -= v[i];
        current += v[j];
        
        if (current < result) {
            result = min(current, result);
            idx = i + 1;
        }

        i++;
        j++;
    }

    cout << idx + 1;
    return 0;
}
