#include <bits/stdc++.h>
#include "./Restaurant.h"
#include "./MenuItem.h"

using namespace std;

class Cart
{
    Restaurant *r;
    vector<MenuItem *> items;

public:
    Cart()
    {
        this->r = nullptr;
    }
    void setRestaurant(Restaurant *r)
    {
        this->r = r;
    }
    void addToCart(MenuItem *item)
    {
        if (!r)
        {
            cout << "Select a restaurant" << endl;
            return;
        }
        this->items.push_back(item);
    }
    Restaurant *getRestaurant()
    {
        return this->r;
    }
    vector<MenuItem *> getCartItems()
    {
        return this->items;
    }
    void clearCart()
    {
        this->items.clear();
    }
    int getTotalCost()
    {
        int cost = 0;
        for (auto x : items)
        {
            cost += x->getPrice();
        }
        return cost;
    }
    int cartSize()
    {
        return items.size();
    }
};
