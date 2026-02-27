#include <iostream>
using namespace std;

void printEvenReversed(int n, int index = 0) {
    if (n == 0) 
       return;      
    int x;
    cin >> x;               
    printEvenReversed(n - 1, index + 1); 
    if (index % 2 == 0) cout << x << " "; 
}

int main() {
    int N;
    cin >> N;
    printEvenReversed(N);  
}