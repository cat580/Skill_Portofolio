#include <iostream>
#include <string>
using namespace std;

int main(){
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};
    string searchTerm;
    
    cout << "Enter name to search for: ";
    cin >> searchTerm;
    
    for(int i = 0; i < 6; i++){
        if(names[i] == searchTerm){
            cout << "Found " << searchTerm << endl;
            return 0;
        }
    }
    
    cout << searchTerm << " not found" << endl;
    return 0;
}
