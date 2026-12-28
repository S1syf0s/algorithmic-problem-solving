#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n;
    cin >> n;

    vector<ll> v;
    v.push_back(0);
    v.push_back(1);

    int idx = 0;

    while ((1LL * v[idx] + v[idx + 1] < n)) {
        v.push_back(1LL * v[idx] + v[idx + 1]);
        idx++;
    }

    for (int i = 0; i < v.size(); i++) {
        for (int j = 0; j < v.size(); j++) {
            for (int k = 0; k < v.size(); k++) {

                if (v[i] + v[k] + v[j] == n) {
                    cout << v[i] << ' ' << v[j] << ' ' << v[k];
                    return 0;
                }
            }
        }
    }

    cout << "I'm too stupid to solve this problem";
    return 0;
}
