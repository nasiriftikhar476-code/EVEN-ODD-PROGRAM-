#include <iostream>
using namespace std;

void Even() {
    int a;
    cout << "Enter your number: ";
    cin >> a;

    if (a % 2 == 0) {
        cout << "The number is even" << endl;
    } 
    else {
        cout << "The number is odd" << endl;
    }
}

int main() {
    Even(); 
    return 0; 
}
