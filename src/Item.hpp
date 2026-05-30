#pragma once

#include "Common.hpp"


Struct Item{

    float weight; 
    float profit;
    float profit_per_weight;

    Item(float weight, float profit): weight(weight), profit(profit) {
        profit_per_weight = profit / weight;
    }

    void displayItem(){
        std::cout << "Item: Weight = " << weight << ", Profit = " << profit << ", Profit/Weight = " << profit_per_weight << std::endl;
    }

};