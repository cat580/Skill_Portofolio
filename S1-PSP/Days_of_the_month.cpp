#include <iostream>
using namespace std;

int main(){
    int month;
    
    // Get month number from user
    cout << "Enter month number (1-12): ";
    cin >> month;
    
    // Switch statement to determine days in month
    switch(month){
        // Months with 31 days
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            cout << "31 days" << endl;
            break;
        // Months with 30 days
        case 4: case 6: case 9: case 11:
            cout << "30 days" << endl;
            break;
        // February (28/29 days)
        case 2:
            cout << "28 days (29 in leap year)" << endl;
            break;
        // Invalid input
        default:
            cout << "Invalid month number" << endl;
    }
    
    return 0;
}
