#include <iostream>
using namespace std;
int main() {
    int n = 0;
    if ('A' == 'a')
        n = 1;
    else if ('A' > 'a')
        n = 2;
    else
        n = 3;
    cout << n << endl;
    return 0;
}
