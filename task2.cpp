#include <iostream>
using namespace std;
void printnumbers (int n) {
    if (n<=0){
        return;
    }
    cout<<n<<" ";
    printnumbers(n-1);
}
int main (){
    int n=5;
    printnumbers(n);
    return 0;
}
