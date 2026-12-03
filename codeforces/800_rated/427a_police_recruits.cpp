#include <iostream>
#include <cmath>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    
    int count = 0;
    int officers = 0;
    int x = 0;

    for (int i = 0; i < n; i++) {

        cin >> x;
        
        if (x > 0) {
            officers += x;
        }

        else if (x < 0 && officers > 0) {
            officers--;
        }

        else {
            count++;
        }
    }
    
    cout << count;
    return 0;
}
