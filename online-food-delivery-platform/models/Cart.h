#ifndef CART_H
#define CART_H
#include <bits/stdc++.h>
#include "Restaurant.h"
#include "MenuItem.h"
using namespace std;
class Cart{
private:
    Restaurant* restaurant;
    vector<MenuItem>items;
public:
    Cart(){
        restaurant=nullptr;
    }
    void addItem(const MenuItem& item){
        if(!restaurant){
            cerr<<"Set a restaurant before adding the menu item"<<endl;
            return;
        }
        items.push_back(item);
    }
    double getTotalCost() const{
        double total=0;
        for(const auto &it: items){
            total+=it.getPrice();
        }
        return total;
    }
    bool isEmpty(){
        return !restaurant || items.empty();
    }
    void clear(){
        items.clear();
        restaurant=nullptr;
    }
    //Getters and Setters
    void setRestaurant(Restaurant* r){
        restaurant=r;
    }
    Restaurant* getRestaurant() const{
        return restaurant;
    }
    const vector<MenuItem>& getItems() const{
        return items;
    }
};
 
#endif