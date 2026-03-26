#include <iostream>
using namespace std;
int numb(int arr[], int n) {
    if (n==1) return arr[0];   
    int maxn=numb(arr, n-1);
    
    if (maxn>arr[n-1])
    return maxn;
    else
    return arr[n-1];
}
int main() {
    int n=4;
    int arr[]={4, 9, 1, 7, 3};
    cout<<numb(arr, n);
    return 0;
}