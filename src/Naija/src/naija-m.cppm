module;

#include <iostream>

export module njm;

export namespace njm {

template<class Derived>
struct Base {
    ///@brief CRTP function
    void hello(){
        std::cout << "Hello from modules!" << std::endl;
        static_cast<Derived*>(this)->doStuff();
    }

    void doStuff(){
        std::cout << "Default - 67" << std::endl;
    }
};

struct Welcome : Base<Welcome> {
    void doStuff() {
        std::cout << "C++ is the GOAT!" << std::endl;
    }
};

}