#include <iostream>
using namespace std;

int countNum(int n, int x) {

    if (n<10 ) {
        return (n == x ? 1 : 0);
    }

    int r =  n%10;//6

    if (r == x) {//false
            return countNum(n/10, x)+1;

        }
    else {
        return countNum(n/10, x);
    }

}

int main() {
    int n, x;
    cin >> n >> x;
    cout << countNum(n, x) << endl;

}