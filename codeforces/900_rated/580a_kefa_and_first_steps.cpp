#include <iostream>
#include <algorithm>

using namespace std;

int main() {

    int n;
    cin >> n;

    int x, x1;
    cin >> x;
    
    int count = 1;
    int maxi = 1;

    for (int i = 1; i < n; i++) {

        cin >> x1;
        
        if (x1 >= x) {
            count ++;
        }

        else {
            count = 1;
        }
        x = x1;
        maxi = max(count, maxi);
    }
    
    cout << maxi;
    return 0;
}
