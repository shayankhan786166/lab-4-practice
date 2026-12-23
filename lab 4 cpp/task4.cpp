#include <iostream>
using namespace std;
int main() {
    cout << "Using for loop:" << endl;
    for (int i = 1; i <= 20; i++) {
        cout << i << " ";
    }
    cout << endl;
    cout << "Using while loop:" << endl;
    int j = 1;
    while (j <= 20) {
        cout << j << " ";
        j++;
    }
    return 0;
}
