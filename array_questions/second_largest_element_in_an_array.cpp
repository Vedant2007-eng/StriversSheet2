#include <iostream>
using namespace std;

void merg(int arr[], int low, int mid, int high) {
    int temp[high - low + 1];

    int left = low;
    int right = mid + 1;
    int k = 0;
    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp[k] = arr[left];
            left++;
        }
        else {
            temp[k] = arr[right];
            right++;
        }
        k++;
    }
    while (left <= mid) {
        temp[k] = arr[left];
        left++;
        k++;
    }
    while (right <= high) {
        temp[k] = arr[right];
        right++;
        k++;
    }
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}

void mergsort(int arr[], int low, int high) {
    if (low >= high) {
        return;
    }

    int mid = (low + high) / 2;

    mergsort(arr, low, mid);
    mergsort(arr, mid + 1, high);

    merg(arr, low, mid, high);
}

int main() {
    int n;
    cin >> n;

    int arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    mergsort(arr, 0, n - 1);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    int largest = arr[n-1];
    int second_largest = -1;
    for(int i = 0; i < n; i++){
        if(arr[i] != largest){
            second_largest = arr[i];
        }
    }
    cout << endl;
    cout << second_largest;

    return 0;
}