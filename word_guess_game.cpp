#include <iostream>
using namespace std;

int main(){
    string correctword;
    string guessingword;
    int guesses = 0;

    cout<<"Please enter the number of guesses: ";
    cin>>guesses;

    cout<<"Please enter the correct word: ";
    cin>>correctword;

    for(int i = 0; i < guesses; i++){
        cout<<"An item in the kitchen"<<endl;
        
        cout<<"Please enter your guess: ";
        cin>>guessingword;

        if (guessingword == correctword){
            cout<<"CORRECT!"<<endl;
            break;
        }
        else{
            cout<<"INCORRECT! TRY AGAIN"<<endl;
        }
    }
}
