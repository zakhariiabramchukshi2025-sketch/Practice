#include <iostream>
#include <iomanip>

using std::cout;
using std::cin;
using std::string;

using std::fixed;
using std::setprecision;

int main() {
    
    string name;
    int hours;
    float rate;
    
    
    cin >> name;
    cin >> hours;
    cin >> rate;
    
    cout << "Працівник " << name << " отримав зарплату: " << fixed << setprecision(2) << hours * rate << " грн";

    return 0;
}
