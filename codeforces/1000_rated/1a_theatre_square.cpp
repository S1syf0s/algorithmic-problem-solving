#include <iostream>

using namespace std;

int main() {
    
    long long n, m, k;
    cin >> n >> m >> k;
    
    if (k == 1) {
        cout << n * m;
        return 0;
    }

    long long x = 0;
    long long y = 0;

    while (n > 0) {
         
        n -= k;
        x++;
    }


    while (m > 0) {
         
        m -= k;
        y++;
    }

    cout << y * x;
    return 0;
}
