#include <bits/stdc++.h>
#include "./PaymentStrategy.h"

using namespace std;

class CreditCardStrategy : public PaymentStrategy
{
    void payNow(int total)
    {
        cout << "Paid Through CreditCard" << endl;
    }
};