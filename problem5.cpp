#include <iostream>
#include <cmath>
using namespace std;
int power(int n, int pow){
    if (pow==0) return 1;
    return n*power(n, pow-1);

}
int main() {
    int num;
    cin>>num;
    int powern;
    cin>>powern;
    cout<<power(num, powern);
    return 0;
}

