#include <iostream>
using namespace std;

int main() {
    float CO2 = 258.0;
    float Hydrogen = 1270.0;
    float Helium = 972.0;
    float Air = 331.5;
    float time;
    float distance;
    int choice;
    float speed = 0.0;

    cout << "enter time in seconds; " << endl;
    cin >> time;

    cout << "Input from the following gases: " << "1. CO2 " << "2. Hydrogen " << "3. Helium " << "4. Air " << endl;
    cin >> choice;

    if (choice == 1) {
        speed = CO2;
    } else if (choice == 2) {
        speed = Hydrogen;
    } else if (choice == 3) {
        speed = Helium;
    } else if (choice == 4) {
        speed = Air;
    } else {
        cout << "Invalid choice, please choose from the given values" << endl;
        return 1;
    }

    distance = speed * time;

    cout << "Total distance: " << distance << " meters" << endl;
    return 0;
}