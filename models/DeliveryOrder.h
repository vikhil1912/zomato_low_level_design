#include <bits/stdc++.h>
#include "./Order.h"

using namespace std;

class DeliveryOrder : public Order
{
    string getType()
    {
        return "Delivery";
    }
};