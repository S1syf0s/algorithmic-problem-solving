#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {

    int n;
    cin >> n;
    
    int x;
    vector<int> v; 

    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    sort(v.begin(), v.end());

    for (auto i : v) {
        cout << i << " ";
    }
    
    return 0;
}
