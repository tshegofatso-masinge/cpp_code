#include <iostream>
using namespace std;

int main(){
    int *p;
    p = new int(25);

    cout << p << " " << *p << endl;

    return 0;
}
