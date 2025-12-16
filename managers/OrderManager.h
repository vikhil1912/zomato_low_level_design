#include <bits/stdc++.h>
#include "../models/Order.h"
#include <mutex>

using namespace std;

class OrderManager
{
    vector<Order *> orders;
    OrderManager *om;
    mutex m;
    OrderManager() {}

public:
    OrderManager *getInstance()
    {
        if (om == nullptr)
        {
            lock_guard<mutex> lock(m);
            if (om == nullptr)
            {
                om = new OrderManager();
            }
        }
        return om;
    }
    void addOrder(Order *order)
    {
        this->orders.push_back(order);
    }
    vector<Order *> getAllOrders()
    {
        return this->orders;
    }
};