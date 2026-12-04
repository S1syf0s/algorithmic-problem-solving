#include <iostream>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    int steps = 1;
    
    if (n <= 5) {
        cout << 1;
        return 0; 
    }

    if (n % 5 == 0) {
        cout << n / 5;
        return 0;
    }

    steps += n / 5;
    cout << steps;     

    return 0;
}
