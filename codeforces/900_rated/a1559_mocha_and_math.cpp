#include <iostream>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {

        int x;
        cin >> x;
        
        int y = 0;
        cin >> y;
        
        int k = 0;

        for (int j = 0; j < x - 1; j++) {
            
            cin >> k;
            y = y & k;
            
        }
        
        cout << y << '\n';

    }
    return 0;
}
