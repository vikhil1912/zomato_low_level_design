#include <bits/stdc++.h>
#include "./PaymentStrategy.h"

using namespace std;

class UpiStrategy : public PaymentStrategy
{
    void payNow(int total)
    {
        cout << "Paid Through Upi" << endl;
    }
};