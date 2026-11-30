//main.cpp
//D. Singletary
//10/24/24
//main function for a rocket application

//Alexandria Herbert
//11/29/26
//replaced main code 'Hello World' to create and delete a Rocket object

#include <iostream>
#include "Rocket.h"

int main(){
    Rocket* obj = new Rocket();
    delete obj;

    return 0;
}
