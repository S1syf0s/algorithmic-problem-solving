#include <iostream>

using namespace std;

int main() {
    
    int n, l;
    cin >> n >> l;
    
    int w = 0;
    int x = 0;

    for (int i = 0; i < n; i++) {

        cin >> x;
        
        if (x > l) {
            w += 2;
            continue;
        }

        w++;

    }

    cout << w;
    return 0;
}
