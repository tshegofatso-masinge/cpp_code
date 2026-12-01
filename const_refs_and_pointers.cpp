#include <iostream>
using namespace std;

void printConstRef(const int& num) {
// num++; // Uncommenting this line will cause a compile error
// because 'num' is const.
cout << "The number is: " << num << endl;
}

void increment(int* const ptr) {
(*ptr)++;
cout << "Incremented value: " << *ptr << endl;
}

int main(){

    int value = 5;
    int &x = value;

    int *p = new int(5);

    cout << p << " " << *p <<endl;

    cout << &x <<endl;

    int* no = new int(5);
    printConstRef(5);
    increment(no);

    string myString = "Hello World!";
    int i = 0;
    while (myString[i] != '\0') {
        cout << myString[i];
        i++;
    }
    cout << endl;

    return 0;
}
