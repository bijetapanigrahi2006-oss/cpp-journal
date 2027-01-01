// #include<iostream>
// int getValue(){
//     std::cout<<"Enter a number:";
//     int input{};
//     std::cin>>input;
//     return input;
// }
// int doubleNum(int num){
//     return 2*num;
// }
// int main(){
//     int num{ getValue() };
//     std::cout<<"Double of "<<num<<" is "<<doubleNum(num);
//     return 0;
// }


//Using add function from add.cpp
// #include<iostream>
// int add(int x, int y);
// int main(){
//     std::cout<<"Enter two numbers:";
//     int x{}, y{};
//     std::cin>>x>>y;
//     std::cout<<"Sum is: "<<add(x,y);
// }

// #include <iostream>

// #define PRINT_JOE

// int main()
// {
// #ifdef PRINT_JOE
//     std::cout << "Joe\n"; // will be compiled since PRINT_JOE is defined
// #endif

// #ifdef PRINT_BOB
//     std::cout << "Bob\n"; // will be excluded since PRINT_BOB is not defined
// #endif

//     return 0;
// }
