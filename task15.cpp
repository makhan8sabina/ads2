#include <iostream>
using namespace std;
bool numb(int arr[], int n) {
    if (n<=1) return true;   
    
    if (arr[n-1]<arr[n-2])
    return false;
    
    return numb(arr, n-1);
}
int main() {
    int n=4;
    int arr[]={4, 7, 1, 9, 3};
    if (numb(arr, n))
        cout<<"Sorted";
    else
        cout<<"Not sorted";
    return 0;
}
