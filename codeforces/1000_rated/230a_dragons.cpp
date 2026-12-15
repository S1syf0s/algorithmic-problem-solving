#include <iostream>
#include <utility>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    
    int s, n;
    cin >> s >> n;

    pair<int, int> p;
    vector<pair<int, int>> v;
    
    int s1, inc;

    for (int i = 0; i < n; i++) {
        
        cin >> s1 >> inc;
        p.first = s1;
        p.second = inc;
        v.push_back(p);
    }

    sort(v.begin(), v.end());
    
    for (int i = 0; i < n; i++) {

        if (v[i].first >= s) {
            cout << "NO";
            return 0;
        }

        else {
            s += v[i].second;
        }
    }

    cout << "YES";
    return 0;
}
