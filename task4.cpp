#include <iostream>
using namespace std;
int number(int n) {
    if (n<=1) {
        return 1;
    }    
    return n*number(n-1);
}
int main() {
    int n;
    cin>>n;
    cout<<n*number(n-1);
    return 0;
}