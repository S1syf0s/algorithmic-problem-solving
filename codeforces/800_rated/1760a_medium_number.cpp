#include <iostream>
#include <algorithm>

using namespace std;

int main() {

    int n;
    cin >> n;
    
    int x, y, z;

    for (int i = 0; i < n; i++) {
        
        cin >> x >> y >> z;
        
        cout << max(min(x, y), min(max(x,y), z)) << '\n';

    }
    
    return 0;
}
