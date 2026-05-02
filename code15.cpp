#include <iostream>
using namespace std;
int main () {
    // or oparator
    cout << ( (3 < 1) || (3 < 4) )<< endl ; //true->1
    cout << ( (3 < 1) || (3 < 2) )<< endl ; //false->0
    cout << ( (3 < 5) || (3 < 4) )<< endl ; //true->1
    
    return 0;
}