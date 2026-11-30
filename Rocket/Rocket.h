// Rocket.h
// D. Singletary
// 10/24/24
// class interface for a rocket

//Alexandria Herbert
//11/29/26
//renamed the Rocket to 'Super Nova 99'



#include <iostream>



class Rocket {



private:

    std::string name;



public:

    Rocket() {

        name = "Super Nova 99";

        std::cout << "Rocket constructor called, rocket is named " <<

            this->name << std::endl;

    }



    virtual ~Rocket() {

        std::cout << "Rocket destructor for " << this->name << " called" <<

            std::endl;

    }

};
