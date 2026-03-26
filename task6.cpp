#include <iostream>
#include <cmath>
using namespace std;
int number(int n) {
    if (n<=0) {
        return 0;
    }    
    return (n%10)+number(n/10);
}
int main() {
    int n;
    cin>>n;
    cout<<number(n);
    return 0;
}
