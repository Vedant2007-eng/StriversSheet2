
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Precomputation
    int hash[13] = {0};

    for(int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    // Fetching
    int j;
    cin >> j;

    while(j--) {
        int number;
        cin >> number;

        cout << hash[number] << endl;
    }

    return 0;
}
