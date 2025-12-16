#include <bits/stdc++.h>
#include "../models/DeliveryOrder.h"
#include "../models/PickupOrder.h"
#include "../models/Order.h"

using namespace std;

class OrderFactory
{
public:
    Order *createOrder(string type)
    {
        if (type == "delivery")
            return new DeliveryOrder();
        else if (type == "pickup")
            return new PickupOrder();
        else
            return nullptr;
    };
};