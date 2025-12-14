#include <iostream>
#include <vector>
using namespace std;

/* From Q2 */
void print_vector(vector<int> v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

/* Q 4.1 */
bool isprime(int n) {
    bool result = true;

    if (n <= 1) {
        result = false;
    }

    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            result = false;
        }
    }

    return result;
}

/* Q 4.2 */
vector<int> factorize(int n) {
    vector<int> answer;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            answer.push_back(i);
        }
    }

    return answer;
}

/* Q 4.3 */
vector<int> prime_factorize(int n) {
    vector<int> answer;

    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {
            answer.push_back(i);
            n = n / i;
        }
    }

    return answer;
}

/* test 4.1 */
void test_isprime() {
    cout << "isprime(2) = " << isprime(2) << endl;
    cout << "isprime(10) = " << isprime(10) << endl;
    cout << "isprime(17) = " << isprime(17) << endl;
}

/* test 4.2 */
void test_factorize() {
    print_vector(factorize(2));
    print_vector(factorize(72));
    print_vector(factorize(196));
}

/* test 4.3 */
void test_prime_factorize() {
    print_vector(prime_factorize(2));
    print_vector(prime_factorize(72));
    print_vector(prime_factorize(196));
}

/* main */
int main() {
    test_isprime();
    test_factorize();
    test_prime_factorize();

    return 0;
}