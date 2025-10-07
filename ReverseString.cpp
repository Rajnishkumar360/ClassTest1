#include <iostream>
using namespace std;


string reverseString(string str) {
    if (str.length() <= 1) return str;  
    return reverseString(str.substr(1)) + str[0];  
}

int main() {
    string s = "abc";
    string reversed = reverseString(s);
    cout << reversed << endl;  
    return 0;
}
