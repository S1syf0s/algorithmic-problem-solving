#include <iostream>

using namespace std;

int main() {
    
    int w, w1;
    cin >> w >> w1;
    
    int years = 0;

    while (w <= w1) {
        
        w = w * 3;
        w1 = w1 * 2;
        years += 1;
    }

    cout << years;

    return 0;
}
