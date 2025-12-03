#include <iostream>
using namespace std;


int findMinimum(int n) {

    if (n<10) {
        return n;
    }
    else {
        int resMin = findMinimum(n/10);
        int remainder = n%10;

        if (remainder<resMin) {
            return remainder;
        }
        else {
            return resMin;
        }
    }



}
int main() {
    int n;
    cin >> n;
    cout<< findMinimum(n) << endl;
}