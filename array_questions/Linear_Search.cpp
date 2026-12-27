#include <iostream>
using namespace std;
int Linear_search(int n, int arr[], int d){
    for(int i = 0; i < n; i++){
        if(arr[i] == d){
            return i;
        }
    }
    return -1;
}
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int d;
    int i;
    cin >> d;
    i = Linear_search(n, arr, d);
    cout << i << endl;
    return 0;
}