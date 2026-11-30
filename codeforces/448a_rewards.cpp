#include <iostream>

using namespace std;

int main() {
    
    int cups = 0;
    int medals = 0;
    int x; 

    for (int i = 0; i < 3; i++) {

        cin >> x;
        cups += x;
    }

    for (int i = 0; i < 3; i++) {

        cin >> x;
        medals += x;
    }

    int n;
    cin >> n;
    
    if (cups + medals == 0) {
        cout << "YES";
        return 0;
    }
    
    int mod_c = cups % 5;
    int mod_m = medals % 10;

    cups /= 5;
    medals /= 10;
    
    if (mod_c > 0) {
        cups++;
    }

    if (mod_m > 0) {
        medals++;
    }

    cout << (n >= cups + medals ? "YES" : "NO");
    return 0;
}
