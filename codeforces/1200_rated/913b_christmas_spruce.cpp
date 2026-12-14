#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    vector<vector<int>> v(n + 1);
    int parent;

    for (int i = 2; i <= n; i++) {
        
        cin >> parent;
        v[parent].push_back(i);

    }

    for (size_t i = 1; i <= n; i++) {
        
        if (v[i].empty()) {
            continue;
        }
        
        int children = 0;

        for (int c : v[i]) {
            
            if (v[c].empty()) {
                children++;
            }
        }

        if (children < 3) {
            cout << "No";
            return 0;
        }
    }

    cout << "Yes";
    return 0;
}
