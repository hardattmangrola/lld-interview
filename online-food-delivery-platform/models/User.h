#ifndef USER_H
#define USER_H
#include <bits/stdc++.h>
#include "Cart.h"
using namespace std;
class User{
private:
    int UserId;
    string name;
    string address;
    Cart* cart;
public:
    User(int id, const string& n, const string& a){
        this->UserId=id;
        this->name=n;
        this->address=a;
        cart=new Cart();
    }
    ~User(){
        delete cart;
    }
    //Getters and Setters
    string getName() const{
        return name;
    }
    void setName(const string& n){
        name=n;
    }
    string getAddress() const{
        return address;
    }
    void setAddress(const string& a){
        address=a;
    }
    Cart* getCart() const{
        return cart;
    }
};
#endif