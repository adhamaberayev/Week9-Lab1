#include <iostream>
using namespace std;
int rec_num(int n) {
    if (n>=1) {
        cout<<n<<endl;
        return rec_num(n-1);

    }
    else {
        return 0;
    }
}
int main() {
    int n=50;
    cout<<rec_num(50);
    return 0;
}
