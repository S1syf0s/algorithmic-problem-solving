#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

int main() { 

    ios::sync_with_stdio(0);
    cin.tie(0);
    
    string s;
    cin >> s;
    
    int upper = 0;
    int lower = 0;

    for (auto c : s) {
        
        if (c < 91) {
            upper++;
        }

        else {
            lower++;
        }
    }

    if (upper > lower) {

        for (char &c : s) {
            c = toupper(c);
        }

        cout << s;
        return 0;
    }


    for (char &c : s) {
        c = tolower(c);
    }

    cout << s;
    return 0;
}
