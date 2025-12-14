#include <iostream>
using namespace std;

void print_pascals_triangle(int n) {
    int triangle[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {

            if (j == 0 || j == i) {
                triangle[i][j] = 1;
            } else {
                triangle[i][j] = triangle[i-1][j-1] + triangle[i-1][j];
            }

            cout << triangle[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    print_pascals_triangle(5);
    return 0;
}