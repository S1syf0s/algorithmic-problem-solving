#include <iostream>
#include <vector>
#include <algorithm>
#include <limits.h>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    for (int i = 0; i < n; i++) {

        int n1;
        cin >> n1;
        
        vector<int> v;
        int x;

        for (int j = 0; j < n1; j++) {

            cin >> x;
            v.push_back(x);
        }
        
        
        sort(v.begin(), v.end());
        int ans = INT_MAX;
        
        for (int j = 1; j < n1; j++) {

            ans = min(ans, v[j] - v[j- 1]);
        }

        cout << ans << '\n';
    }

    return 0;
}
