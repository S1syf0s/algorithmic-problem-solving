#include <iostream>
#include <algorithm>
#include <vector>
#include <stdlib.h>

using namespace std;

int main() {
    
    int n, k;
    cin >> n >> k;

    vector<int> v;
    
    int x;

    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }

    sort(v.begin(), v.end());
    
    int i = 0;
    int sum = 0; 

    while (k > 0 && i < v.size()) {

        if (v[i] > 0) {
            break;
        }
        
        k--;
        sum += v[i];
        i++;
    }
    
    cout << abs(sum);
    return 0;
}
