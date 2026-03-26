#include <iostream>
#include <cmath>
using namespace std;
int numb(int n) {
    if (n<10) {
        return 1;
    }    
    return 1+numb(n/10);
}
int main() {
    int n;
    cin>>n;
    cout<<numb(n);
    return 0;
}
