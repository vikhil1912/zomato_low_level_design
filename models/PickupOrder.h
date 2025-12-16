#include <bits/stdc++.h>
#include "./Order.h"

using namespace std;

class PickupOrder : public Order
{
    string getType()
    {
        return "Pickup";
    }
};