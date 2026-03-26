#include <iostream>
using namespace std;
bool numb(int arr[], int n, int target) {
    if (n==0) return false;   
    
    if (arr[n-1]==target)
    return true;
    
    return numb(arr, n-1, target);
}
int main() {
    int n=5;
    int target;
    cin>>target;
    int arr[]={4, 7, 1, 9, 3};
    if (numb(arr, n, target))
        cout<<"Found";
    else
        cout<<"Not found";
    return 0;
}