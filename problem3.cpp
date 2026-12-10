#include <iostream>
using namespace std;
void swapInts(int& a, int& b) {
 int temp = a;
 a = b;
 b = temp;
}
void sortArrayByParityII(int nums[], int n) {
 int odd = 1;
 for (int even = 0; even < n; even += 2) {
  if (nums[even] % 2 == 1) {
   while (nums[odd] % 2 == 1)
    odd += 2;
   swapInts(nums[even], nums[odd]);
  }
 }
}
int main() {
 int n, nums[20000];
 cin >> n;
 for (int i = 0; i < n; i++) cin >> nums[i];
 sortArrayByParityII(nums, n);
 for (int i = 0; i < n; i++) cout << nums[i] << " ";
}
