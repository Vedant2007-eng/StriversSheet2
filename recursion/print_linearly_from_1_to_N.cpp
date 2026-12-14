#include <iostream>
using namespace std;
void f(int i, int N){
    if(i == (N+1)){
        return;
    }
    cout << i << endl;
    i++;
    f(i, N);
}
int main(){
    int N;
    cin >> N;
    int i = 1;
    f(i, N);
}