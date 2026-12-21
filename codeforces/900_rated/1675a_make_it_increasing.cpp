#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    int n1;

    for (int i = 0; i < n; i++) {
    
        cin >> n1;
        
        if (n1 == 1) {
            cin >> n1; 
            cout << 0 << '\n';
            continue;
        }

        vector<int> v;
        int x;
        
        for (int j = 0; j < n1; j++) {
            
            cin >> x;
            v.push_back(x);
        }
        
        int z = n1 - 2;
        int result = 0; 
        int flag = 0; 

        while (z >= 0 ) {
            
            if (v[z + 1] == 0) {
                flag = 1;
                break;
            }

            while (v[z] >= v[z + 1]) {
                
                v[z] = v[z] / 2;
                result++;
            }
        
            z--;
        }

        if (flag) {
            cout << -1 << '\n';
        }
        else {
            cout << result << '\n';
    
        }
    }

    return 0;
}
