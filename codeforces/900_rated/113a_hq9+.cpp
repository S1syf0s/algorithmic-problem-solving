#include <iostream>

using namespace std;

int main() {
    
    char a, b, c, d;
    a = 'H';
    b = 'Q';
    c = '9';

    string s;
    cin >> s;

    for (char ch : s) {

        if (ch == a || ch == b || ch == c) {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";
    return 0;
}
