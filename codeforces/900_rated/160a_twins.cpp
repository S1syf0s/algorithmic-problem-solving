#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    vector<int> v;
    int x;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        
        cin >> x;
        v.push_back(x);
        sum += x;
    }
    
    sort(v.begin(), v.end(), greater<>());
    int sum1 = 0;
    int count = 0; 

    for (int i = 0; i < n; i++) {
        
        if (sum1 > sum) {
            cout << count;
            return 0; 
        }

        sum1 += v[i];
        sum -= v[i];
        count++;
    }

    cout << count;

    return 0;
}
