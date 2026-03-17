#include <iostream>

using namespace std;

int main() {
    int n, number;
    double c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0;

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> number;

        if (number < 200) {
            c1 = c1 + 1;
        } 
        else if (number <= 399) {
            c2 = c2 + 1;
        } 
        else if (number <= 599) {
            c3 = c3 + 1;
        } 
        else if (number <= 799) {
            c4 = c4 + 1;
        } 
        else {
            c5 = c5 + 1;
        }
    }

    cout << (c1 / n) * 100 << "%" << endl;
    cout << (c2 / n) * 100 << "%" << endl;
    cout << (c3 / n) * 100 << "%" << endl;
    cout << (c4 / n) * 100 << "%" << endl;
    cout << (c5 / n) * 100 << "%" << endl;

    return 0;
}