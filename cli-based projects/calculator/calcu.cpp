#include <iostream>
using namespace std;

int main(){

    int a;
    int b;
    string operation;


    cout << "type a number:";
    cin >> a;
    
    cout << "type a number:";
    cin >> b;

    cout << "what operation are we using?";
    cin >> operation;
    
    if (operation == "+") {
        cout << "the sum is " << a + b << endl;
    } else if (operation == "-") {
        cout << "the difference is " << a - b << endl;
    } else if (operation == "*") {
        cout << "the product is " << a * b << endl;
    } else if (operation == "/") {
        if (b != 0)
        cout << "the quotient is " << a / b << endl;
    else 
        cout << "Division by zero is invalid!" << endl;
    } else{
        cout << "Invalid operation" << endl;
    }

return 0;
}

