#include <iostream>
using namespace std;
int numb(int arr[], int n) {
    if (n==0) return 0;   
    return arr[n-1]+numb(arr, n-1);
}
int main() {
    int n=4;
    int arr[]={3, 5, 2, 7};
    cout<<numb(arr, n);
    return 0;
}