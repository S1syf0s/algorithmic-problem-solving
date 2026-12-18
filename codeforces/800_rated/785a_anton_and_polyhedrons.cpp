#include <iostream>

using namespace std;

int main() {

    string s = "Tetrahedron"; 
    string s1 = "Cube"; 
    string s2 = "Octahedron"; 
    string s3 = "Dodecahedron"; 
    string s4 = "Icosahedron"; 

    int n;
    cin >> n;

    int count = 0;
    string str; 

    for (int i = 0; i < n; i++) {
    
        cin >> str;

        if (str == s) {
            count += 4;
        }

        if (str == s1) {
            count += 6;
        }

        if (str == s2) {
            count += 8;
        }

        if (str == s3) {
            count += 12;
        }
        
        if (str == s4) {
            count += 20;
        }
    }

    cout << count;
    return 0;
}
