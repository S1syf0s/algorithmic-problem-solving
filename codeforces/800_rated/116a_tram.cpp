#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    int count = 0;
    int curr = 0;
    
    int x = 0;
    int y = 0;

    for (int i = 0; i < n; i++) {
        
        cin >> x >> y;

        curr -= x;
        curr += y;

        count = max(count, curr);

    }

    cout << count;
    return 0;
}
