#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

class Item
{
public:
    string name;
    int quantity;
    double price;
};

// Display all items
void displayCart(const vector<Item>& cart)
{
    cout << "\n----------- SHOPPING CART -----------\n";
    cout << left << setw(15) << "Item"
         << setw(10) << "Quantity"
         << setw(10) << "Price" << endl;

    for (auto item : cart)
    {
        cout << left << setw(15) << item.name
             << setw(10) << item.quantity
             << "Rs. " << item.price << endl;
    }
}

// Calculate total amount
double calculateTotal(const vector<Item>& cart)
{
    double total = 0;

    for (auto item : cart)
    {
        total += item.quantity * item.price;
    }

    return total;
}

// Find most expensive item
Item findMostExpensiveItem(const vector<Item>& cart)
{
    Item expensive = cart[0];

    for (auto item : cart)
    {
        if (item.price > expensive.price)
        {
            expensive = item;
        }
    }

    return expensive;
}

// Apply 10% discount on items having price > Rs.1000
void applyDiscount(vector<Item>& cart)
{
    for (auto& item : cart)
    {
        if (item.price > 1000)
        {
            item.price = item.price * 0.90;
        }
    }
}

int main()
{
    vector<Item> cart =
    {
        {"Laptop", 1, 55000},
        {"Mouse", 2, 800},
        {"Keyboard", 1, 1500},
        {"Headphones", 1, 2000}
    };

    // 1. Display cart
    displayCart(cart);

    // 2. Calculate total
    cout << "\nTotal Amount: Rs. "
         << calculateTotal(cart) << endl;

    // 3. Most expensive item
    Item expensive = findMostExpensiveItem(cart);

    cout << "\nMost Expensive Item: "
         << expensive.name << endl;
    cout << "Price: Rs. "
         << expensive.price << endl;

    // 4. Apply discount
    applyDiscount(cart);

    cout << "\n10% discount applied on items "
         << "having price greater than Rs.1000.\n";

    // 5. Updated cart and total
    cout << "\n----------- UPDATED CART -----------\n";
    displayCart(cart);

    cout << "\nUpdated Cart Total: Rs. "
         << calculateTotal(cart) << endl;

    return 0;
}