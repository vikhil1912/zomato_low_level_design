#include <bits/stdc++.h>
#include "./PaymentStrategy.h"

using namespace std;

class NetBankingStrategy : public PaymentStrategy
{
    void payNow(int total)
    {
        cout << "Paid Through NetBanking" << endl;
    }
};