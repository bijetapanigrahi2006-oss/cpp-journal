//Learning about headerfiles and header guards

// #include<iostream>
// #include "square.h"
// #include "wave.h"

// int main(){
//     std::cout<<"Square: "<<getSquare()<<"\n";
//     return 0;
// }

//includes the function calls and also cube.h file and is compiled together with cube.cpp file
#include<iostream>
#include "cube.h"

int main(){
    std::cout<<"Cube: "<<getcube()<<"\n";
    std::cout<<"Cube another: "<<getcubeanother(4)<<"\n";
    return 0;
}