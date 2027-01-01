#include<iostream>
#include "io.h"
int readNumber(){
    std::cout<<"Enter a number: ";
    int x{};
    std::cin>>x;

    return x;
}
void writeNumber(int x){
    std::cout<<"Ans: "<<x<<"\n";
}