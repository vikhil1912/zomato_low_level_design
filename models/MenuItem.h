#include <bits/stdc++.h>
using namespace std;

class MenuItem
{
    int code;
    string name;
    int price;

public:
    MenuItem(int id, string name, int price)
    {
        this->code = id;
        this->name = name;
        this->price = price;
    }
    void setCode(int code)
    {
        this->code = code;
    }
    void setName(string name)
    {
        this->name = name;
    }
    void setPrice(int price)
    {
        this->price = price;
    }
    int getCode()
    {
        return this->code;
    }
    string getName()
    {
        return this->name;
    }
    int getPrice()
    {
        return this->price;
    }
};