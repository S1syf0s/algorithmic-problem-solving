#include <iostream>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    int x, y, z;

    for (int i = 0; i < n; i++) {
    
        cin >> x >> y >> z;

        if (x + y == z || x + z == y || y + z == x) {
            cout << "YES\n";
        }

        else {
            cout << "NO\n";
    
        }
    }

    return 0;
}
