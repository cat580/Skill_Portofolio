#include <iostream>
using namespace std;

int main(){
    // Define correct password and variables
    int correctPassword = 12345;
    int userPassword;
    int attempts = 0;
    int maxAttempts = 5;
    
    // Loop until correct password or max attempts reached
    while(attempts < maxAttempts){
        cout << "Enter password: ";
        cin >> userPassword;
        
        // Check if password is correct
        if(userPassword == correctPassword){
            cout << "Welcome to the Secure Area" << endl;
            return 0;
        } else {
            attempts++;
            int remaining = maxAttempts - attempts;
            
            // Show remaining attempts or alert authorities
            if(remaining > 0){
                cout << "Incorrect password. " << remaining << " attempts remaining." << endl;
            } else {
                cout << "Access denied! The authorities have been alerted!" << endl;
            }
        }
    }
    
    return 0;
}
