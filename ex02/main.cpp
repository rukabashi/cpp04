#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	std::cout << "--- 1. Abstract Class Test ---" << std::endl;
	
	//
	// const Animal* meta = new Animal(); 
	//
	// 上記の行はコンパイルエラーになるはず
	// "allocating an object of abstract class type 'Animal'"

	std::cout << "\n--- 2. Array Test (Should still work) ---" << std::endl;
	const int arraySize = 4;
	Animal* animals[arraySize];

	animals[0] = new Dog();
	animals[1] = new Cat();
	animals[2] = new Dog();
	animals[3] = new Cat();

	std::cout << "\n--- Deleting Array ---" << std::endl;
	for (int i = 0; i < arraySize; ++i) {
		delete animals[i];
	}

	return 0;
}