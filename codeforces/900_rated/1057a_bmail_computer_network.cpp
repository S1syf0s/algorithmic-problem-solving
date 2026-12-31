#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;

    vector<int> p(n + 1);


    for (int i = 2; i <= n; i++) {
        cin >> p[i]; 
    }

    vector<int> route;
    int current = n;

    while (current != 1) {
        
        route.push_back(current);
        current = p[current];
    }
    
    route.push_back(1);

    reverse(route.begin(), route.end());

    for (auto x : route) {
        cout << x << ' ';
    }

    return 0;
}
