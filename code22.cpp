#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout << "enter the a" << a << endl;
    cin >> a;
      cout << "enter the b" << b << endl;
    cin >> b;
    int sum = a+b;
    int sub = a-b;
    int product = a*b;
    int division = a/b;
    int modulo = a%b;
    cout << "sum=" << sum << endl;
    cout << "sub=" << sub << endl;
    cout << "product=" << product << endl;
    cout << "division=" << division << endl;
    cout << "modulo=" << modulo << endl;
    return 0;  
}