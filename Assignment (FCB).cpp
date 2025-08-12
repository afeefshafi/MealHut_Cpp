#include <iostream>
#include <iomanip>
#include <cstring>  // For using C-style strings

using namespace std;
	
// Structure to hold item details
struct MenuItem {
    int itemNumber;
    char itemName[50];  // C-style string instead of string
    double price;
};

// Function to show the menu
void showMenu() {
    cout << "***** Welcome to Meal Hut *****\n";
    cout << "Breakfast Billing System\n";
    cout << "Item No   Menu Item             Price\n";
    cout << "----------------------------------------\n";
    cout << "111       Plain Egg             $1.45\n";
    cout << "112       Bacon and Egg         $2.45\n";
    cout << "113       Muffin                $0.99\n";
    cout << "114       French Toast          $1.99\n";
    cout << "115       Fruit Basket          $2.49\n";
    cout << "116       Cereal                $0.69\n";
    cout << "117       Coffee                $0.50\n";
    cout << "118       Tea                   $0.75\n";
}

// Function to load selected items into the menuList array

void getData(MenuItem menuList[], int &itemCount) {		// Static array of available items
    MenuItem availableItems[] = {
        {111, "Plain Egg", 1.45},
        {112, "Bacon and Egg", 2.45},
        {113, "Muffin", 0.99},
        {114, "French Toast", 1.99},
        {115, "Fruit Basket", 2.49},
        {116, "Cereal", 0.69},
        {117, "Coffee", 0.50},
        {118, "Tea", 0.75}
    };

    int choice;
    char cont = 'y';

    while (cont == 'y' || cont == 'Y') {
        cout << "Enter the item number you would like to order (111 to 118): ";
        cin >> choice;

        bool found = false;
        for (int i = 0; i < 8; i++) { // Loop through available items
            if (availableItems[i].itemNumber == choice) {
                // Add the selected item to the menuList array
                menuList[itemCount] = availableItems[i];
                itemCount++;  // Increment the item count
                cout << availableItems[i].itemName << " has been added to your order.\n";
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Invalid item number. Please try again.\n";
        }

        cout << "Would you like to add another item? (y/n): ";
        cin >> cont;
    }
}

// Function to calculate and print the check
void printCheck(MenuItem menuList[], int itemCount) {
    double total = 0.0;

    cout << "\n***** Your Meal Hut Bill *****\n";
    cout << "Item Name             Price\n";
    cout << "--------------------------------\n";

    for (int i = 0; i < itemCount; i++) {
        cout << left << setw(20) << menuList[i].itemName << "$" << fixed << setprecision(2) << right << menuList[i].price << endl;
        total += menuList[i].price;
    }

    double tax = total * 0.05;  // 5% tax
    double amountDue = total + tax;

    cout << "--------------------------------\n";
    cout << left << setw(20) << "Tax" << "$" << fixed << setprecision(2) << right << tax << endl;
    cout << left << setw(20) << "Amount Due" << "$" << fixed << setprecision(2) << right << amountDue << endl;
}

int main() {
    MenuItem menuList[100];  // Static array for storing selected items
    int itemCount = 0;       // Variable to keep track of the number of items selected

    showMenu();
    getData(menuList, itemCount);
    printCheck(menuList, itemCount);

    return 0;
}
