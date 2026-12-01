#include <iostream>
using namespace std;

int main() {
    string itemdescription;
    int cost = 0;
    int quantity = 0;
    int price = 0;
    int sum = 0;
    int product = 0;
    int totalitems = 0;
    int largest = 0;
    string largestitem;
    int avgcost = 0;
    int noofproducts = 0;

    cout<<"No of products in list";
    cin>>noofproducts;

    for (int i = 0; i < noofproducts; i++) {
        cout<<"Please enter the name of the item: ";
        cin>>itemdescription;
        cout<<"Please enter the quantity: ";
        cin>>quantity;
        cout<<"Please enter the price: ";
        cin>>price;
        product = price * quantity;
        sum = sum + product;
        totalitems = totalitems + quantity;

        if (product>largest) {
            largest = product;
            largestitem = itemdescription;
        }
    }
    
    cout<<"The total cost of list: "<<sum<<endl;
    avgcost = sum / totalitems;
    cout<<"The average cost of the list: "<<avgcost<<endl;
    cout<<"The item that costs the most: "<<largestitem<<endl;
    
    return 0;
}
