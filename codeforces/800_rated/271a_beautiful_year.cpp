#include <iostream>
#include <set>

using namespace std;

int main() {
    
    int n;
    cin >> n;
    n++; 

    set<int> s;
    
    while (true) {
        
        int num = n;

        while (num > 0) {
            
            s.insert(num % 10);
            num /= 10;
        }

        if (s.size() == 4) {
            cout << n;
            return 0;
        }
        s.clear();
        n++;
    }
}
