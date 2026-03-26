#include <iostream>
#include <cmath>
using namespace std;
int number(int n, int k) {
    if (n<=0) {
        return 1;
    }    
    return pow(n,k-1);
}
int main() {
    int n, k;
    cin>>n>>k;
    cout<<pow(n,k);
    return 0;
}