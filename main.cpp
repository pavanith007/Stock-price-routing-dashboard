#include <iostream>
#include <map>
#include <vector>
#include <string> // Added missing header for string

using namespace std;

// Structure for Stock
struct Stock {
    string name;
    float price;
    vector<float> history;
};

// Global map
map<string, Stock> stockList;

// Add stock
void addStock() {
    Stock s;
    cout << "Enter Stock Name: ";
    cin >> s.name;
    cout << "Enter Price: ";
    cin >> s.price;
    s.history.push_back(s.price);
    stockList[s.name] = s;
    cout << "Stock Added Successfully!\n";
}

// Update stock
void updateStock() {
    string name;
    cout << "Enter Stock Name to Update: ";
    cin >> name;
    if (stockList.find(name) != stockList.end()) {
        float price;
        cout << "Enter New Price: ";
        cin >> price;
        stockList[name].price = price;
        stockList[name].history.push_back(price);
        cout << "Updated Successfully!\n";
    } else {
        cout << "Stock Not Found!\n";
    }
}

// Display stocks
void displayStocks() {
    if (stockList.empty()) {
        cout << "No stocks available.\n";
        return;
    }
    cout << "--- Stock List ---\n";
    for (auto &p : stockList) {
        cout << p.second.name << " - $" << p.second.price << endl;
    }
}

// Search stock
void searchStock() {
    string name;
    cout << "Enter Stock Name to Search: "; // Added prompt
    cin >> name;
    if (stockList.find(name) != stockList.end()) {
        cout << "Found: " << stockList[name].name << " - $" << stockList[name].price << endl;
    } else {
        cout << "Not Found!\n";
    }
}

// Delete stock
void deleteStock() {
    string name;
    cout << "Enter Stock Name to Delete: "; // Added prompt
    cin >> name;
    if (stockList.erase(name)) {
        cout << "Deleted Successfully!\n";
    } else {
        cout << "Stock Not Found!\n";
    }
}

// Main
int main() {
    int choice;
    do {
        cout << "\n1.Add\n2.Update\n3.Display\n4.Search\n5.Delete\n6.Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;
        switch (choice) {
            case 1: addStock(); break;
            case 2: updateStock(); break;
            case 3: displayStocks(); break;
            case 4: searchStock(); break;
            case 5: deleteStock(); break;
            case 6: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);
    return 0;
}
