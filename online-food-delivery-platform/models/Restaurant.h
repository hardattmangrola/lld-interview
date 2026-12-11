#ifndef RESTAURANT_H
#define RESTAURANT_H
#include <bits/stdc++.h>
#include "MenuItem.h"
using namespace std;
class Restaurant{
private:
    static int nextRestaurantId;
    int restaurantId;
    string name;
    string location;
    vector<MenuItem>menu;
public:
    Restaurant(const string&n, const string &l){
        this->name=n;
        this->location=l;
        this->restaurantId=++nextRestaurantId;
    }
    ~Restaurant(){
        cout<<"Destroying the resturant:"<<name<<endl;
        menu.clear();
    }
    //Getters and Setters
    string getName() const{
        return name;
    }
    void setname(const string &n){
        name=n;
    }
    string getLocation() const{
        return location;
    }
    void setLocation(const string &l){
        location=l;
    }
    void addMenu(const MenuItem& item){
        menu.push_back(item);
    }
    const vector<MenuItem>& getMenu() const{
        return menu;
    }
};

int Restaurant::nextRestaurantId=0;
#endif