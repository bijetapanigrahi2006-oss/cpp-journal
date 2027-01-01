// #include<iostream>  since no input output in main function
// int readNumber(){
//     std::cout<<"Enter a number: ";
//     int x{};
//     std::cin>>x;

//     return x;
// }
// void writeNumber(int x){
//     std::cout<<"Ans: "<<x<<"\n";
// }


// int readNumber();
// void writeNumber(int x);

#include "io.h"
int main(){
    int num1{readNumber()};
    int num2{readNumber()};
    writeNumber(num1 + num2);

    return 0;
}