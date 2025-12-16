#include <bits/stdc++.h>
#include "./Cart.h"

using namespace std;

class User
{
    int id;
    string name;
    string loc;
    Cart *cart;

public:
    User(int id, string name, string loc)
    {
        this->id = id;
        this->name = name;
        this->loc = loc;
        cart = new Cart();
    }
    void setId(int code)
    {
        this->id = code;
    }
    void setName(string name)
    {
        this->name = name;
    }
    void setLoc(string loc)
    {
        this->loc = loc;
    }
    int getId()
    {
        return this->id;
    }
    string getName()
    {
        return this->name;
    }
    string getLoc()
    {
        return this->loc;
    }
    Cart *getCart()
    {
        return cart;
    }
};