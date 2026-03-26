#include <iostream>
using namespace std;
int numb(int arr[], int n, int target) {
    if (n==1) return 0;   
    int count=numb(arr, n-1, target);
    
    if (arr[n-1]==target)
    return count+1;
    else
    return count;
}
int main() {
    int n=6;
    int target;
    cin>>target;
    int arr[]={1, 2, 3, 2, 2, 5};
    cout<<numb(arr, n, target);
    return 0;
}