#include <iostream>
#include <vector>
using namespace std;

class Item
{
public:
    string name;
    int quantity;
    double price;
};

void displayCart(const vector<Item>& cart)
{
    cout << "\nShopping Cart:\n";

    for (auto item : cart)
    {
        cout << "Item: " << item.name
             << "  Quantity: " << item.quantity
             << "  Price: Rs." << item.price << endl;
    }
}

double calculateTotal(const vector<Item>& cart)
{
    double total = 0;

    for (auto item : cart)
    {
        total += item.quantity * item.price;
    }

    return total;
}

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

    // 1. Display all items
    displayCart(cart);

    // 2. Calculate total
    cout << "\nTotal Amount: Rs."
         << calculateTotal(cart) << endl;

    // 3. Find most expensive item
    Item expensive = findMostExpensiveItem(cart);

    cout << "\nMost Expensive Item: "
         << expensive.name << endl;

    cout << "Price: Rs."
         << expensive.price << endl;

    // 4. Apply discount
    applyDiscount(cart);

    // 5. Display updated cart
    cout << "\nAfter Applying Discount:\n";
    displayCart(cart);

    cout << "\nUpdated Cart Total: Rs."
         << calculateTotal(cart) << endl;

    return 0;
}