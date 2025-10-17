#include <iostream>
#include <iomanip>
#include <cmath>

using std::cout;
using std::cin;
using std::fixed;
using std::setprecision;

int main() {
    int v, t, p;
    
    cin >> v;
    cin >> p;
    cin >> t;
    
    
    cout << "Зростання (float): " << fixed << setprecision(2) << v * pow((1 + (float(p) / 100)), t) << "\n";
    cout << "Прогноз переглядів через 10 днів: " << int(round(v * pow((1 + (float(p) / 100)), t)));
    
    return 0;
}

