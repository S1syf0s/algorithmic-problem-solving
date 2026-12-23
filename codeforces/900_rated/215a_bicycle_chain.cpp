#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n; cin >> n;
    vector<int> front(n);
    for (auto &i : front) cin >> i;

    int n1; cin >> n1;
    vector<int> back(n1);
    for (auto &i : back) cin >> i;
    
    int maxi = INT_MIN;
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n1; j++) {
            
            if (back[j] % front[i] == 0 && back[j] / front[i] == maxi) {
                count++;
            }
            
            if (back[j] % front[i] == 0 && back[j] / front[i] > maxi) {
                count = 1;
                maxi = back[j] / front[i];
            }
        }
    }

    cout << count;
    return 0;
}
