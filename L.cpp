#include <iostream>
using namespace std;

long long sum(int n) {
    if (n == 0) 
       return 0; 
    int x;
    cin >> x;           
    return x + sum(n - 1); 
}

int main() {
    int N;
    cin >> N;
    cout << sum(N) << endl;
}