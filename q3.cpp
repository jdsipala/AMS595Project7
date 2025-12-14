#include <iostream>
using namespace std;

int main() {
    int a = 1;
    int b = 2;
    int next;

    cout << a << " " << b << " ";

    while (true) {
        next = a + b;

        if (next > 4000000) {
            break;
        }

        cout << next << " ";

        a = b;
        b = next;
    }

    cout << endl;
    return 0;
}