#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

// Structure to store order details
struct Order {
    string name;
    double price;
    int quantity;
};

void displayMenu() {
    cout << "\n====================== MAIN MENU ======================\n";
    cout << left << setw(5) << "No" << setw(25) << "Item" << setw(15) << "Category" << "Price (Rs)\n";
    cout << "--------------------------------------------------------\n";
    cout << setw(5) << "1" << setw(25) << "Paratha" << setw(15) << "Veg" << "10\n";
    cout << setw(5) << "2" << setw(25) << "Chapathi" << setw(15) << "Veg" << "12\n";
    cout << setw(5) << "3" << setw(25) << "Dosa" << setw(15) << "Veg" << "15\n";
    cout << setw(5) << "4" << setw(25) << "Idly" << setw(15) << "Veg" << "18\n";
    cout << setw(5) << "5" << setw(25) << "Chicken Rice" << setw(15) << "Non-Veg" << "40\n";
    cout << setw(5) << "6" << setw(25) << "Biriyani" << setw(15) << "Non-Veg" << "55\n";
    cout << setw(5) << "7" << setw(25) << "Chicken Dosa" << setw(15) << "Non-Veg" << "35\n";
    cout << setw(5) << "8" << setw(25) << "Chicken 65" << setw(15) << "Non-Veg" << "65\n";
    cout << "========================================================\n";
}

void displayDessert() {
    cout << "\n====================== DESSERT MENU ======================\n";
    cout << left << setw(5) << "No" << setw(25) << "Dessert Item" << setw(15) << "Category" << "Price (Rs)\n";
    cout << "----------------------------------------------------------\n";
    cout << setw(5) << "1" << setw(25) << "Gulab Jamun" << setw(15) << "Sweet" << "20\n";
    cout << setw(5) << "2" << setw(25) << "Rasmalai" << setw(15) << "Sweet" << "40\n";
    cout << setw(5) << "3" << setw(25) << "Ice Cream" << setw(15) << "Cold" << "50\n";
    cout << setw(5) << "4" << setw(25) << "Brownie" << setw(15) << "Baked" << "40\n";
    cout << "==========================================================\n";
}

int main() {
    int choice, quantity;
    double totalBill = 0.0;
    vector<Order> orders; // To store all orders

    cout << "\n*********************** WELCOME TO HOTEL ROYAL PLAZA!!! *****************************\n";
    cout << "                        Where Taste Meets Royalty\n";
    cout << "------------------------------------------------------------------------------------\n";

    // Main Food Ordering Loop
    while (true) {
        displayMenu();
        cout << "\nEnter the dish number you want to order (0 to exit): ";
        cin >> choice;

        if (choice == 0) break;

        cout << "Enter the quantity: ";
        cin >> quantity;
        switch (choice) {
            case 1: orders.push_back({"Paratha", 10.0, quantity}); break;
            case 2: orders.push_back({"Chapathi", 12.0, quantity}); break;
            case 3: orders.push_back({"Dosa", 15.0, quantity}); break;
            case 4: orders.push_back({"Idly", 18.0, quantity}); break;
            case 5: orders.push_back({"Chicken Rice", 40.0, quantity}); break;
            case 6: orders.push_back({"Biriyani", 55.0, quantity}); break;
            case 7: orders.push_back({"Chicken Dosa", 35.0, quantity}); break;
            case 8: orders.push_back({"Chicken 65", 65.0, quantity}); break;
            default: cout << "Invalid choice. Please enter a valid dish number.\n"; continue;
        }

        cout << "Item added to your order.\n";
    }
    // Dessert Ordering Loop
    while (true) {
        displayDessert();
        cout << "\nEnter the dessert number you want to order (0 to exit): ";
        cin >> choice;
        if (choice == 0) break;
        cout << "Enter the quantity: ";
        cin >> quantity;
        switch (choice) {
            case 1: orders.push_back({"Gulab Jamun", 20.0, quantity}); break;
            case 2: orders.push_back({"Rasmalai", 40.0, quantity}); break;
            case 3: orders.push_back({"Ice Cream", 50.0, quantity}); break;
            case 4: orders.push_back({"Brownie", 40.0, quantity}); break;
            default: cout << "Invalid choice. Please enter a valid dessert number.\n"; continue;
        }
        cout << "Dessert added to your order.\n";
    }
    // Final Bill Display
    cout << fixed << setprecision(2);
    cout << "\n========================= FINAL BILL =========================\n";
    cout << left << setw(25) << "Item" << setw(10) << "Qty" << setw(15) << "Price/unit" << "Total\n";
    cout << "---------------------------------------------------------------\n";

    for (auto &order : orders) {
        double itemTotal = order.quantity * order.price;
        cout << left << setw(25) << order.name << setw(10) << order.quantity 
             << setw(15) << order.price << itemTotal << "\n";
        totalBill += itemTotal;
    }
    cout << "---------------------------------------------------------------\n";
    cout << setw(50) << "TOTAL BILL: " << totalBill << "\n";
    cout << "***************************************************************\n";
    cout << "*************** Thank you for dining with us! ****************\n";
    cout << "************ Have a Delicious and Royal Day! *****************\n";
    return 0;
}

