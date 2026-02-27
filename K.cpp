#include <iostream>
using namespace std;

int findMax(int n) {
    if (n == 1) {
        int x;
        cin >> x;
        return x;            
    }
    int x;
    cin >> x;
    int m = findMax(n - 1);   
    if (x > m) 
      return x;      
    return m;                
}

int main() {
    int N;
    cin >> N;
    cout << findMax(N) << endl;
}