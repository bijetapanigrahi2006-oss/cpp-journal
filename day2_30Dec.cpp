#include<iostream>
int getValue(){
    std::cout<<"Enter a number:";
    int input{};
    std::cin>>input;
    return input;
}
int doubleNum(int num){
    return 2*num;
}
int main(){
    int num{ getValue() };
    std::cout<<"Double of "<<num<<" is "<<doubleNum(num);
    return 0;
}