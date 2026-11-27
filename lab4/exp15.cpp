#include <bits/stdc++.h>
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
    displayCart(cart);

    cout << "\nTotal Amount: Rs. "
         << calculateTotal(cart) << endl;

    Item expensive = findMostExpensiveItem(cart);

    cout << "\nMost Expensive Item: "
         << expensive.name << endl;
    cout << "Price: Rs. "
         << expensive.price << endl;

    applyDiscount(cart);

    cout << "\n10% discount applied on items "
         << "having price greater than Rs.1000.\n";


    cout << "\n----------- UPDATED CART -----------\n";
    displayCart(cart);

    cout << "\nUpdated Cart Total: Rs. "
         << calculateTotal(cart) << endl;

    return 0;
}