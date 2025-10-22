#include <iostream>

using namespace std;
double sum(double n){
    if (n==1) return 1;
    return 1/(n*n)+sum(n-1);
}
int main() {
    double num;
    cin>>num;
    cout<<sum(num);
    return 0;

}
