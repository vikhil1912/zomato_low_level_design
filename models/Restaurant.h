#include <bits/stdc++.h>
#include "./MenuItem.h"

using namespace std;

class Restaurant
{
    int id;
    string name;
    string loc;
    vector<MenuItem *> menu;

public:
    Restaurant(int id, string name, string loc)
    {
        this->id = id;
        this->name = name;
        this->loc = loc;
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
    void setMenu(vector<MenuItem *> menu)
    {
        this->menu = menu;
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
    vector<MenuItem *> getMenu()
    {
        return this->menu;
    }
};