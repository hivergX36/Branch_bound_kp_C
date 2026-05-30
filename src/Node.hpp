#pragma once

#include "Common.hpp"


struct Node{

    int level; 
    float profit; 
    float capacity;
 

    Node(unsigned level, unsigned capacity, float profit): level(level), capacity(capacity), profit(profit){}




    
void displayNode(){

        std::cout << "Node: Level = " << level << ", Capacity = " << capacity << ", Profit = " << profit << std::endl;
    }

        
    




};



