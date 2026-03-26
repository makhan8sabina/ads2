#include <iostream>
#include <cmath>
using namespace std;
int numb(int n) {
    if (n==0) return 0;   
    if (n==1) return 1;
    return numb(n-1)+numb(n-2);
}
int main() {
    int n;
    cin>>n;
    cout<<numb(n);
    return 0;
}