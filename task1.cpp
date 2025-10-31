#include <iostream>
using namespace std;

int main() {

    float num1, num2, num3;

   cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;

    cout << "The numbers in ascending order are: ";

    if (num1 <= num2 && num1 <= num3) {
        if (num2 <= num3) {
            cout << num1 << ", " << num2 << ", " << num3 << std::endl;
        } else {
            cout << num1 << ", " << num3 << ", " << num2 << std::endl;
        }
    } else if (num2 <= num1 && num2 <= num3) {

        if (num1 <= num3) {
           cout << num2 << ", " << num1 << ", " << num3 << std::endl;
        } else {
            cout << num2 << ", " << num3 << ", " << num1 << std::endl;
        }
    } else {
        if (num1 <= num2) {
            cout << num3 << ", " << num1 << ", " << num2 << std::endl;
        } else {
           cout << num3 << ", " << num2 << ", " << num1 << std::endl;
        }
    }

    return 0;
}