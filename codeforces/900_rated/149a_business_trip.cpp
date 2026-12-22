#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    vector<int> v(12);
    for (auto &i : v) cin >> i;

    sort(v.begin(), v.end(), greater<int>());

    int count = 0;
    int i = 0;

    while (n > 0 && i < 12) {
        
        count++;
        n -= v[i];
        i++;
    }

    cout << (n <= 0 ? count : -1);
    return 0;
}
