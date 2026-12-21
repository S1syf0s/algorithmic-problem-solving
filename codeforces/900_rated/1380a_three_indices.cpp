#include <iostream>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {

        int n1;
        cin >> n1;
        
        int x, y, z;
        cin >> x >> y; 
        
        int found = 0;

        for (int j = 2; j < n1; j++) {
            
            cin >> z;
            
            if (found) {
                continue;
            }

            if (x < y && y > z) {

                cout << "YES" << '\n' << j - 1 << " " << j << " " << j + 1 << '\n';
                found = 1;
            }

            x = y;
            y = z;
        }

        if (!found) {
            cout << "NO" << '\n';
        }
    }


    return 0;
}
