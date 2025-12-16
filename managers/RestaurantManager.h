#include <bits/stdc++.h>
#include "../models/Restaurant.h"
#include <mutex>

using namespace std;

class RestaurantManager
{
    vector<Restaurant *> res;
    RestaurantManager *rm;
    mutex m;
    RestaurantManager() {}

public:
    RestaurantManager *getInstance()
    {
        if (rm == nullptr)
        {
            lock_guard<mutex> lock(m);
            if (rm == nullptr)
            {
                rm = new RestaurantManager();
            }
        }
        return rm;
    }
    void addRestaurant(Restaurant *res)
    {
        this->res.push_back(res);
    }
    vector<Restaurant *> getRestaurantByLocation(string loc)
    {
        vector<Restaurant *> newres;
        for (auto x : res)
        {
            if (x->getLoc() == loc)
                newres.push_back(x);
        }
        return newres;
    }
};