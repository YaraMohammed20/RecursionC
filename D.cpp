#include <iostream>
using namespace std;

void printD(long long n){
    if(n < 10){
        cout << n << " ";
        return;
    }
    printD(n / 10);
    cout << n % 10 << " ";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        if(n == 0){
            cout << 0;
        } else {
            printD(n);
        }
        cout << endl;
    }
}