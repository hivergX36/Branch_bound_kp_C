#pragma once

#include "Common.hpp"


struct Node{

    int level; 
    int weight; 
    float profit;
 

    Node(unsigned level, unsigned weight, float profit): level(level), weight(weight), profit(profit){}




    
void displayNode(){

        std::cout << "Node: Level = " << level << ", Weight = " << weight << ", Profit = " << profit << std::endl;
    }

        
    




};



