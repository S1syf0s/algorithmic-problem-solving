#include <iostream>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    long long x;

    for (int i = 0; i < n; i++) {

        cin >> x;

        if (x % 2 != 0 || (x & (x - 1)) != 0) {
            cout << "YES\n";
            continue;
        }

        cout << "NO\n";
    }

    return 0;
}
