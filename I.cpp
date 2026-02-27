#include <iostream>
using namespace std;

int countVowels(string s, int index){
    if(index == s.length())
      { return 0;}

    char c = tolower(s[index]);
    int add = (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');

    return add + countVowels(s, index + 1);
}

int main(){
    string s;
    getline(cin, s);
    cout << countVowels(s, 0);
}