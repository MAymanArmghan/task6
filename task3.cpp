#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    n1 = 25, n2 = 50;
    if (n1 < n2 && !(n2 != 2 * n1)) {
        n1 = n1 * 2;
        n2 = n2 * 2;
    }
    cout << n1 << n2;
    if (n2 < 2 * n1 || n1 == n2) {
        n1 = n1 / 2;
        n2 = n2 / 2;
    }
    cout << n1 << n2 << endl;
    return 0;
}