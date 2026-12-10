#include <iostream>
using namespace std;
int removeDuplicates(int nums[], int n) {
    int w = 0;
    for (int r = 0; r < n; r++) {    
        if (w < 2 || nums[r] != nums[w - 2]) {
            nums[w] = nums[r];
            w++;
        }
    }
    return w;
}
int main() {
    int n, nums[30000];
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    int k = removeDuplicates(nums, n);
    cout << k << " ";
    for (int i = 0; i < k; i++)
        cout << nums[i] << " ";
}
