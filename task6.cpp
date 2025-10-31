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
    float speed= 0.0;

    cout<< "enter time in seconds; " <<endl;
    cin >> time;

    cout << "Input from the following gases: " << "1. CO2 " <<  "2. Hydrogen " << "3. Helium "<< "4. Air " << endl;
cin>> choice;
switch (choice) {
    case 1:
    speed=CO2;
        break;
    case 2:
    speed=Hydrogen;
        break;
    case 3:
    speed=Helium;
        break;
    case 4:
    speed=Air;
        break;
    default:
    cout << "Invalid choice, please choose from the given values" << endl;
    return 1;
}
    distance=speed*time;

    cout << "Total distance: " << distance << endl;
    return 0;

}