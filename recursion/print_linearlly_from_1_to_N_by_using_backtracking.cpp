#include <iostream>
using namespace std;
void f(int i, int N){
    if(i < 1){
        return;
    }
    f(i-1,N+1);
    cout << i << endl;
}
int main(){
    int n;
    cin >> n;
    f(n,n);
}