#include <iostream>
#include <stdbool.h>


using namespace std;

int main() {
    
    int r, c;
    cin >> r >> c;
    
    bool last = true;

    for (int i = 0; i < r; i++) {
        
        for(int j = 0; j < c; j++) {
             
            if (i % 2 == 0) {
                
                cout << '#';
                
                if (j == c - 1) {
                    cout << '\n';
                }

                continue;
            }

            if (last) {
                
                if (j == c - 1) {
                    cout << "#\n";
                    last = false;
                    continue;
                }

                else {
                    cout << '.';
                }
            }

            if (!last) {

                if (j == 0) {
                    cout << '#';
                }

                else {
                    cout << '.';
                }

                if (j == c - 1) {
                    last = true; 
                    cout << '\n';
                }
            }
        }
    }
    return 0;
}
