#include <iostream>
using namespace std;
#include <vector>;


int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int pos = 0, neg = 0, zero = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == 0) {
            zero++;
        }
        else if (v[i] % 2 == 0) {
            pos++;

        }
        else {
            neg++;
        }
    }
    cout << pos << ' ' << neg << ' ' << zero << endl;




}