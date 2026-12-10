#include <iostream>
using namespace std;
bool validMountainArray(int arr[], int n){
 int* left = arr;
 int* right = arr + n - 1;
  while (left < arr + n - 1 && *(left + 1) > *left) left++;
 while (right > arr && *(right - 1) > *right) right--;
  return left == right && left != arr && right != arr + n - 1;
}
int main(){
 int n, arr[10000];
 cin >> n;
 for (int i = 0; i < n; i++) 
  cin >> arr[i];
 if (validMountainArray(arr, n)) 
  cout << "true";
  else 
   cout << "false";
}
