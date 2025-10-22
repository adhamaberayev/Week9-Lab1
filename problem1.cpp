#include <iostream>
using namespace std;
int rec_num(int n) {
    if (n>=0) {
        cout<<n<<endl;
        return rec_num(n-1);

    }
    else {
        return 0;
    }
}
int main() {
    int n=10;
    cout<<rec_num(10);
    return 0;
}
