#include <iostream>

void swap(int &x,int &y){
    int temp;
    temp = y;
    y = x;
    x = temp;

}

void getVal4(int *p){
    *p = 90;
}

int main(){

    int Age = 9;
    int *pAge = &Age;
    int x = 6, y = 5;

    int *ptr = new int(45);

    std::cout<< "ptr = "<<ptr<<" *ptr = "<<*ptr<<std::endl; 
    
    swap(x,y);
    std::cout<<"x: "<<x<<std::endl;
    std::cout<<"Y: "<<y<<std::endl;
    std::cout<<*pAge<<std::endl;

    delete ptr;
    ptr = NULL;

    return 0;
}
