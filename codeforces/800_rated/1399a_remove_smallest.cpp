#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {

        int num;
        cin >> num;
        
        vector<int> v;
        int x;        

        for (int i = 0; i < num; i++) {

            cin >> x;
            v.push_back(x);
        }
        
        sort(v.begin(), v.end());
        
        if (v.size() == 1) {
            cout << "YES\n";
            continue;
        }

        for (int i = 1; i < num; i++) {

            if (v[i] - v[i - 1] > 1) {
                cout << "NO\n";
                break;
            }

            if (i == num - 1) {
                cout << "YES\n";
            }
        }
    }
    
    return 0;
}
