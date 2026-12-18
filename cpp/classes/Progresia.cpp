#include <iostream>
#include <string>
#include <typeinfo>

class Phone {
public:
    std::string brand;
    double price;

    Phone(std::string b, double p) {
        brand = b;
        price = p;
    }
};

int main() {
    Phone myPhone("Samsung", 599.99);

    std::cout << "Address: " << &myPhone << std::endl;
    std::cout << "State: brand = " << myPhone.brand << ", price = " << myPhone.price << std::endl;
    std::cout << "Type: " << typeid(myPhone).name() << std::endl;

    return 0;
}
