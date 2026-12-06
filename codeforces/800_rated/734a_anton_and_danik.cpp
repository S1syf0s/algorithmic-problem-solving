#include <iostream>

using namespace std;

int main() {

    int n;
    cin >> n; 

    string s;
    cin >> s;
    
    int a = 0;
    int d = 0;

    for (int i = 0; i < n; i++) {
        
        if (s[i] == 'D') {
            d++;
        }

        else {
            a++;
        }
    }
    
    if (a == d) {
        cout << "Friendship";
        return 0;
    }
    
    cout << (a > d ? "Anton" : "Danik");
    return 0;
}
