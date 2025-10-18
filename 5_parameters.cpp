#include <iostream>
using namespace std;

int add(int a, int b) {     // two integer parameters, a and b
    return a + b; 
}

int main() {
    cout << "\n";

    int x=1, y=2;

    int a = add(5, 7);      // two literal arguments match the two integer parameters
    int b = add(x, y);      // two variable arguments match the two integer parameters

    cout << a << "\n";
    cout << b << "\n";

    //int c = add();          // compiler error: # arguments != # parameters
    //int d = add(5,4,3);     // compiler error: # arguments != # parameters

    cout << "\n";
    return 0;
}

