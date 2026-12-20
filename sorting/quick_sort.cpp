#include <iostream>
using namespace std;
int f(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i < j){
        while(arr[i] <= pivot && i <= high){
            i++;
        }
        while(arr[j] > pivot && j >= low){
            j--;
        }
        if(i < j){
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    swap(arr[low], arr[j]);
    return j;
}
void quicksort(int arr[], int low, int high){
    if(low < high){
        int pi = f(arr, low, high);
        quicksort(arr, low, pi-1);
        quicksort(arr, pi+1, high);
    }
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int low = 0;
    int high = n-1;
    quicksort(arr, low, high);
    for(int i = 0; i < n; i++){
        cout << arr[i];
    }
    return 0;
}