#include <iostream>

using std::cout;
using std::cin;


int main() {
    
    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;
    
    if (a + b > c) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }
    
    return 0;
}
