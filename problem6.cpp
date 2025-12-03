#include <iostream>
using namespace std;


int main() {
    string s;
    getline(cin, s);
    bool isPlaindrome = false;
    for (int i = 0; i < s.length()/2; i++) {
        if (s[i]== s[s.length()-1-i]) {
            isPlaindrome = true;
        }
    }
    if (isPlaindrome) {
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
    }

}