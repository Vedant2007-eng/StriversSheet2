
#include <iostream>
using namespace std;

void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

void rotateArray(int arr[], int n, int d) {

    d = d % n;

    // Reverse first d elements
    reverseArray(arr, 0, d - 1);

    // Reverse remaining elements
    reverseArray(arr, d, n - 1);

    // Reverse entire array
    reverseArray(arr, 0, n - 1);
}

int main() {
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int d;
    cin >> d;

    rotateArray(arr, n, d);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
