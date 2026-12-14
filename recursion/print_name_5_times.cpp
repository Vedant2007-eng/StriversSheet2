#include <iostream>
using namespace std;
void f(int i, int n){
    if(i == n){
        return;
    }
    cout << "VEDANT"<< endl;
    i++;
    f(i,n);
}
int main(){
    int n;
    int i = 0;
    cin >> n;
    f(i,n);
}