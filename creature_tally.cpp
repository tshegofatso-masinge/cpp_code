#include <iostream>
using namespace std;

int main(){
    int noofcreature1 = 0;
    int noofcreature2 = 0;
    int noofcreature3 = 0;
    int noofcreature4 = 0;
    int noofcreature5 = 0;
    int stop = 0;
    int sumofc1 = 0;
    int sumofc2 = 0;
    int sumofc3 = 0;
    int sumofc4 = 0;
    int sumofc5 = 0;

    do{

        cout<<"creature1: ";
        cin>>noofcreature1;
        sumofc1 = sumofc1 + noofcreature1;
        
        cout<<"creature2: ";
        cin>>noofcreature2;
        sumofc2 = sumofc2 + noofcreature2;
        
        cout<<"creature3: ";
        cin>>noofcreature3;
        sumofc3 = sumofc3 + noofcreature3;

        cout<<"creature4: ";
        cin>>noofcreature4;
        sumofc4 = sumofc4 + noofcreature4;

        cout<<"creature5: ";
        cin>>noofcreature5;
        sumofc5 = sumofc5 + noofcreature5;
        
        cout<<"stop? ";
        cin>>stop;
    } while(stop != 99);
    cout<<"-----------"<<endl;
    cout<<"creature1: "<<sumofc1<<endl;
    cout<<"creature2: "<<sumofc2<<endl;
    cout<<"creature3: "<<sumofc3<<endl;
    cout<<"creature4: "<<sumofc4<<endl;
    cout<<"creature5: "<<sumofc5<<endl;

}
