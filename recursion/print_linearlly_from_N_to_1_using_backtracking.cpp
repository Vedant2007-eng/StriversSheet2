#include <iostream>
using namespace std;
void f(int i, int N){
    if(i > N){
        return;
    }
    f(i+1,N);
    cout << i << endl;
}
int main(){
    int n;
    cin >> n;
    int i;
    f(1,n);
}