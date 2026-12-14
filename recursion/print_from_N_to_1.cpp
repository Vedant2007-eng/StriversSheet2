#include <iostream>
using namespace std;
void f(int n, int i){
    if(i == 0){
        return;
    }
    cout << i << endl;
    i--;
    f(n,i);
}
int main(){
    int n;
    cin >> n;
    int i = n;
    f(n, i);
}