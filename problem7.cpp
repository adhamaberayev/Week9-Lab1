#include <iostream>

using namespace std;
double sum(double n){
    if (n==0) return 0;
    return 1/(n*(n+2))+sum(n-1);
}
int main() {
    double num;
    cin>>num;
    cout<<sum(num)<<endl;
    main();
    return 0;

}