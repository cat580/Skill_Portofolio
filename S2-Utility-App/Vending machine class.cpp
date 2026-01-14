#include <iostream>
#include <limits>
using namespace std;

class Item {
public:
    string name;
    double price;
    int stock;
    
    Item(string n = "", double p = 0.0, int s = 0) : name(n), price(p), stock(s) {}
};

class VendingMachine {
public:
    Item drinks[2];
    Item snacks[2];
    double money;
    
    VendingMachine() {
        drinks[0] = Item("Coke", 1.50, 10);
        drinks[1] = Item("Coffee", 2.00, 8);
        snacks[0] = Item("Chips", 1.20, 15);
        snacks[1] = Item("Biscuits", 1.00, 12);
        money = 0.0;
    }
    
    // Input validation function
    int getValidInt() {
        int value;
        while(!(cin >> value)) {
            cout << "Invalid input! Please enter a number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        return value;
    }
    
    void displayMenu(int category) {
        switch(category) {
            case 1: // Drinks
                cout << "\n=== DRINKS ===\n";
                for(int i = 0; i < 2; i++) {
                    cout << "[" << (i+1) << "] " << drinks[i].name 
                         << " - $" << drinks[i].price 
                         << " (Stock: " << drinks[i].stock << ")\n";
                }
                break;
            case 2: // Snacks
                cout << "\n=== SNACKS ===\n";
                for(int i = 0; i < 2; i++) {
                    cout << "[" << (i+1) << "] " << snacks[i].name 
                         << " - $" << snacks[i].price 
                         << " (Stock: " << snacks[i].stock << ")\n";
                }
                break;
            default:
                cout << "Invalid category!\n";
        }
    }
    
    void addMoney() {
        double amount;
        cout << "Enter money: $";
        amount = getValidInt();
        if(amount > 0) {
            money += amount;
            cout << "Added $" << amount << "\n";
        }
    }
    
    void buyItem(int category, int item) {
        switch(category) {
            case 1: // Drinks
                if(item < 1 || item > 2) {
                    cout << "Invalid drink selection!\n";
                    return;
                }
                if(drinks[item-1].stock <= 0) {
                    cout << drinks[item-1].name << " is out of stock!\n";
                    return;
                }
                if(money < drinks[item-1].price) {
                    cout << "Need $" << (drinks[item-1].price - money) << " more.\n";
                    return;
                }
                money -= drinks[item-1].price;
                drinks[item-1].stock--;
                cout << "\n*** " << drinks[item-1].name << " dispensed! ***\n";
                suggestPurchase(drinks[item-1].name);
                break;
                
            case 2: // Snacks
                if(item < 1 || item > 2) {
                    cout << "Invalid snack selection!\n";
                    return;
                }
                if(snacks[item-1].stock <= 0) {
                    cout << snacks[item-1].name << " is out of stock!\n";
                    return;
                }
                if(money < snacks[item-1].price) {
                    cout << "Need $" << (snacks[item-1].price - money) << " more.\n";
                    return;
                }
                money -= snacks[item-1].price;
                snacks[item-1].stock--;
                cout << "\n*** " << snacks[item-1].name << " dispensed! ***\n";
                suggestPurchase(snacks[item-1].name);
                break;
        }
    }
    
    void suggestPurchase(string purchasedItem) {
        int choice;
        
        if(purchasedItem == "Coffee" && snacks[1].stock > 0 && money >= snacks[1].price) {
            cout << "\n=== SUGGESTION ===\n";
            cout << "Try " << snacks[1].name << " with your " << purchasedItem << "! Only $" << snacks[1].price << "\n";
            cout << "Would you like to buy it? (1=Yes, 0=No): ";
            choice = getValidInt();
            if(choice == 1) {
                cout << "\n*** " << snacks[1].name << " dispensed! ***\n";
                snacks[1].stock--;
                money -= snacks[1].price;
            }
        }
        else if(purchasedItem == "Chips" && drinks[0].stock > 0 && money >= drinks[0].price) {
            cout << "\n=== SUGGESTION ===\n";
            cout << "Try " << drinks[0].name << " with your " << purchasedItem << "! Only $" << drinks[0].price << "\n";
            cout << "Would you like to buy it? (1=Yes, 0=No): ";
            choice = getValidInt();
            if(choice == 1) {
                cout << "\n*** " << drinks[0].name << " dispensed! ***\n";
                drinks[0].stock--;
                money -= drinks[0].price;
            }
        }
        else if(purchasedItem == "Coke" && snacks[0].stock > 0 && money >= snacks[0].price) {
            cout << "\n=== SUGGESTION ===\n";
            cout << "Try " << snacks[0].name << " with your " << purchasedItem << "! Only $" << snacks[0].price << "\n";
            cout << "Would you like to buy it? (1=Yes, 0=No): ";
            choice = getValidInt();
            if(choice == 1) {
                cout << "\n*** " << snacks[0].name << " dispensed! ***\n";
                snacks[0].stock--;
                money -= snacks[0].price;
            }
        }
        else if(purchasedItem == "Biscuits" && drinks[1].stock > 0 && money >= drinks[1].price) {
            cout << "\n=== SUGGESTION ===\n";
            cout << "Try " << drinks[1].name << " with your " << purchasedItem << "! Only $" << drinks[1].price << "\n";
            cout << "Would you like to buy it? (1=Yes, 0=No): ";
            choice = getValidInt();
            if(choice == 1) {
                cout << "\n*** " << drinks[1].name << " dispensed! ***\n";
                drinks[1].stock--;
                money -= drinks[1].price;
            }
        }
    }
    
    void run() {
        int choice;
        cout << "Welcome to Vending Machine!\n";
        
        while(true) {
            cout << "\nMoney: $" << money << "\n";
            cout << "\n=== MAIN MENU ===\n";
            cout << "[1] Add Money\n";
            cout << "[2] Buy Drinks\n";
            cout << "[3] Buy Snacks\n";
            cout << "[4] Exit\n";
            cout << "Choice: ";
            choice = getValidInt();
            
            switch(choice) {
                case 1: addMoney(); break;
                case 2: 
                    displayMenu(1);
                    cout << "Select drink (1-2): ";
                    choice = getValidInt();
                    buyItem(1, choice);
                    break;
                case 3:
                    displayMenu(2);
                    cout << "Select snack (1-2): ";
                    choice = getValidInt();
                    buyItem(2, choice);
                    break;
                case 4:
                    if(money > 0) cout << "Returning change: $" << money << "\n";
                    cout << "Thank you!\n";
                    return;
                default:
                    cout << "Invalid choice!\n";
            }
        }
    }
};

int main() {
    VendingMachine machine;
    machine.run();
    return 0;
}
