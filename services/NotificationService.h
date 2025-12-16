#include <bits/stdc++.h>
#include "../models/Order.h"

using namespace std;

class NotificationService
{
    Order *order;

public:
    void notify()
    {
        cout << "Notification Send" << endl;
    }
};