#include <iostream>
using namespace std;
void selectionsort(int n, int arr[]){
    for(int i = 0; i <= n-2; i++){
        int min = i;
        for(int j = i; j <= n-1; j++){
            if(arr[min] > arr[j]){
                min = j;
            }
        }
        int temp;
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    selectionsort(n,arr);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}