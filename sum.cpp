#include <iostream>
using namespace std;

int main() {
    int count = 0;
    int sum = 0;
    int number;
    
    cout << "Enter up to 10 numbers (enter -1 to stop):\n";
    
    while (count < 15) {
        cout << "Number " << (count + 1) << ": ";
        cin >> number;
        
        if (number == -1) {
            break;
        }
        
        sum += number;
        count++;
    }
    
    cout << "\nSum: " << sum << endl;
    
    return 0;
}