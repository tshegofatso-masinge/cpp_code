#include <iostream>
#include <fstream>
using namespace std;

int main(){
    string mystring = ("Hello World");
    string *strPtr = new string("Hello, world");

    char name[] = "Charely0";
    cout << name[8] << endl;
    cout<< "using myString to call the length function: "<<mystring.length() << endl;
    cout << "using strPtr to call the length function: "<<*strPtr<<endl;

}
