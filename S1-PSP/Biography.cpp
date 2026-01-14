#include <iostream>
#include <string>
using namespace std;

int main(){
    // Declare variables for user information
    string name, hometown;
    int age;
    
    // Get user's full name 
    cout << "Enter your name: ";
    getline(cin, name);
    
    // Get user's hometown
    cout << "Enter your hometown: ";
    getline(cin, hometown);
    
    // Get user's age with input validation
    cout << "Enter your age: ";
    while(!(cin >> age)) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Enter your age: ";
    }
    
    // Output all information
    cout << name << "\n" << hometown << "\n" << age << endl;
    
    return 0;
}
