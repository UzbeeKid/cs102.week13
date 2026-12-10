#include <iostream>
using namespace std;
bool checkIfExist(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && arr[i] == 2 * arr[j]) 
                return true;
        }
    }
    return false;
}
int main() {
    int n, arr[500];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
    if (checkIfExist(arr, n)) cout << "true";
    else cout << "false";
}
