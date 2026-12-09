#include <iostream>
#include <cctype>
#include <set>

using namespace std;

int main() {
    
    int n;
    cin >> n;

    string s;
    cin >> s;

    for (char &c : s) {
        c = tolower(c);
    } 
    
    set<char> cs;
    
    for (auto c : s) {
        cs.insert(c);
    } 
    
    cout << (cs.size() == 26 ? "YES" : "NO");
    return 0;
}
