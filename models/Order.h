#include <bits/stdc++.h>
#include "./Restaurant.h"
#include "./MenuItem.h"
#include "./User.h"
#include "../strategies/PaymentStrategy.h"
#include "../strategies/UpiStrategy.h"
#include "../strategies/CreditCardStrategy.h"
#include "../strategies/NetBankingStrategy.h"

using namespace std;

class Order
{
    int id;
    User *user;
    Restaurant *res;
    vector<MenuItem *> items;
    PaymentStrategy *ps;

public:
    Order()
    {
        this->id = 0;
        this->user = nullptr;
        this->res = nullptr;
        ps = nullptr;
    }
    virtual string getType() = 0;
    void setId(int code)
    {
        this->id = code;
    }
    void setUser(User *user)
    {
        this->user = user;
    }
    void setRes(Restaurant *res)
    {
        this->res = res;
    }
    void setItems(vector<MenuItem *> items)
    {
        this->items = items;
    }
    void setPaymentStrategy(PaymentStrategy *ps)
    {
        this->ps = ps;
    }
    int getId()
    {
        return this->id;
    }
    User *getUser()
    {
        return this->user;
    }
    Restaurant *getRes()
    {
        return this->res;
    }
    vector<MenuItem *> getItems()
    {
        return this->items;
    }
    PaymentStrategy *getPaymentStrategy()
    {
        return this->ps;
    }
    void processPayment()
    {
        int total = 0;
        for (auto x : items)
            total += x->getPrice();
        this->ps->payNow(total);
    }
};