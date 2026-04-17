#include <iostream>
#include <memory>
#include <string>

template<typename T> void print(T param){
	std::cout << param << "\n";
}

template<typename T> class Animal{
public:
	Animal(T param){
		print("Animal created, param is: " + param);
	}	
};

int main() {
	std::unique_ptr<Animal<std::string>> p = std::make_unique<Animal<std::string>>("Bobby");
}