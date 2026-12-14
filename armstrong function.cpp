#include <iostream>
using namespace std;

int counter(int x) {
    if (x == 0) return 1;
    int i = 0;
    while (x > 0) {
        x /= 10;
        i++;
    }
    return i;
}

int power(int base, int exp) {
    int res = 1;
    for (int i = 0; i < exp; i++) {
        res *= base;
    }
    return res;
}

int digipower(int x) {
    int p = 0, sum = 0;
    int digits = counter(x);
    while (x > 0) {
        p = x % 10;
        x /= 10;
        sum += power(p, digits);
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter the number to be checked: " << endl;
    cin >> n;

    if (digipower(n) == n) {
        cout << "The number is armstrong";
    } else {
        cout << "The number is not armstrong";
    }
    return 0;
}
