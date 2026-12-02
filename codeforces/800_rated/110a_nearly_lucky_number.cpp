#include <iostream>

using namespace std;

int main() {
    
    long long n;
    cin >> n;
    
    int last = 0;
    int count = 0;

    while (n > 0) {
        
        last = n % 10;
        n /= 10;

        if (last == 4 || last == 7) {
            count++;
        }
    }

    if (count == 4 || count == 7) {
        
        cout << "YES";
        return 0;
    }

    cout << "NO";
    return 0;
}
