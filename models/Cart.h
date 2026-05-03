#ifndef CART_H
#define CART_H

#include<iostream>
#include<vector>
#include<string>
#include "MenuItem.h"
#include "Restaurant.h"

class Cart{
private:
    Restaurant* restaurant;
    vector<MenuItem> items;
public:
    Cart(){
        restaurant = nullptr;
    }
    void addItem(const MenuItem& item){
        if(!restaurant){
            cerr << "Cart: set a restaurant before adding items" << endl;
            return;
        }
        items.push_back(item);
    }
    int getTotalCost() const {
        int sum = 0;
        for(const auto& it: items){
            sum += it.getPrice();
        }
        return sum;
    }
    bool isEmpty() const {
        return (!restaurant || items.empty());
    }
    void clear(){
        items.clear();
        restaurant = nullptr;
    }
    // getters and setters
    void setRestaurant(Restaurant* r){
        restaurant = r;
    }
    Restaurant* getRestaurant() const{
        return restaurant;
    }
    const vector<MenuItem>& getItems() const{
        return items;
    }
};

#endif