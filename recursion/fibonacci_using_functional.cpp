
#include <iostream>
using namespace std;

int f(int n) {
    if (n <= 1) {
        return n;
    }

    return f(n - 1) + f(n - 2);
}

int main() {
    int n;
    cin >> n;

    if (n < 0) {
        cout << "Enter a non-negative number";
        return 0;
    }

    for (int i = 0; i <= n; i++) {
        cout << f(i) << " ";
    }

    return 0;
}
