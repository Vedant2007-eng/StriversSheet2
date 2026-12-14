#include <iostream>
using namespace std;
int f(int n, int fact){
    if(n == 0){
        return fact;
    }
    else {
        return f(n-1, fact*n);
    }
}
int main(){
    int n;
    cin >> n;
    int fact = 1;
        cout << f(n, fact);
}