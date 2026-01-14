#include <iostream>
#include <string>
using namespace std;

string checkEven(int number){
    if(number % 2 == 0){
        return "The provided number is even";
    } else {
        return "The provided number is odd";
    }
}

int main(){
    int number;
    
    cout << "Enter a number: ";
    cin >> number;
    
    cout << checkEven(number) << endl;
    
    return 0;
}
