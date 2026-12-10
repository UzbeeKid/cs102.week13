#include <iostream>
using namespace std;
void twoLargestTwoSmallest(int a[], int n, int& max1, int& max2, int& min1, int& min2) {
    max1 = max2 = 0;
    min1 = min2 = 100000;
    for (int* p = a; p < a + n; p++){
        int x = *p;
        if (x > max1) { max2 = max1; max1 = x;}
         else if (x > max2) { max2 = x;}
        if (x < min1) { min2 = min1; min1 = x;}
         else if (x < min2) { min2 = x;}
    }
}
int maxProductDifference(int nums[], int n){
    int max1, max2, min1, min2;
    twoLargestTwoSmallest(nums, n, max1, max2, min1, min2);
    return max1 * max2 - min1 * min2;
}int main(){
    int n, nums[10000];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> nums[i];
    cout << maxProductDifference(nums, n);
}
