// #include<iostream>
// int main(){
//     std::cout<<"Hello, World!";
//     return 0;
// }

// #include<iostream>
// int main(){
//     int x{}, y{};
//     int sum{0};
//     std::cout<<"Enter two numbers:";
//     std::cin>>x>>y;
//     sum = x + y;
//     std::cout<<"Sum of "<<x<<" and "<<y<<" is "<<sum;
//     return 0;

// }

// #include<iostream>
// int main(){
//     std::cout<<"Enter three numbers:";
//     int x{}, y{}, z{};
//     std::cin>>x>>y>>z;
//     std::cout<<"You entered "<<x<<", "<<y<<", and "<<z<<" .";
//     return 0;
// }

// #include<iostream>
// void donothing(int&){ //to trick the compiler that x is being used.

// }
// int main(){
//     int x;
//     donothing(x);
//     std::cout<<x<<"\n"<<sizeof(int);
//     return 0;
// }

// #include<iostream>
// int main(){
//     std::cout<<"Enter a number:";
//     int x{};
//     std::cin>>x;
//     std::cout<<"2times the entered number is "<< 2*x <<"\n";
//     std::cout<<"3times the entered number is "<< 3*x <<"\n";
//     return 0;
// }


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