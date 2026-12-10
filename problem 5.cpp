#include <iostream>
using namespace std;
int plusOne(int digits[], int n) {
    for (int *p = digits + n - 1; p >= digits; p--) {
        if (*p < 9) {
            *p = *p + 1;
            return n;
        }
        *p = 0;
    }
    digits[0] = 1;
    digits[n] = 0;
    return n + 1;
}
int main() {
    int n, d[101];
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> d[i];
    int len = plusOne(d, n);
    for (int i = 0; i < len; i++)
        cout << d[i] << " ";
    cout << endl;
}
