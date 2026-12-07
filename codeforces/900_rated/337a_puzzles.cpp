#include <iostream>
#include <algorithm>
#include <vector>
#include <limits.h>

using namespace std;

int main() {
    
    int s, n;
    cin >> s >> n;
    
    int x;
    
    vector<int> v;

    for (int i = 0; i < n; i++) {
        
        cin >> x;
        v.push_back(x);
    }
    
    sort(v.begin(), v.end());

    int i = 0;
    int j = s - 1;
    
    int mini = INT_MAX;

    while (j < n) {

        mini = min(mini, (v[j] - v[i]));
        i++;
        j++;
    }

    cout << mini;
    return 0;
}
