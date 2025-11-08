#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	std::cout << "--- 1. PDF Array Test ---" << std::endl;
	const int arraySize = 10;
	Animal* animals[arraySize];

	// 半分 Dog を作成
	for (int i = 0; i < arraySize / 2; ++i) {
		std::cout << "Creating Dog " << i << std::endl;
		animals[i] = new Dog();
	}
	
	// 半分 Cat を作成
	for (int i = arraySize / 2; i < arraySize; ++i) {
		std::cout << "Creating Cat " << i << std::endl;
		animals[i] = new Cat();
	}

	std::cout << "\n--- Deleting Array ---" << std::endl;
	// Animal* として delete しても、virtual デストラクタにより
	// Dog/Cat デストラクタが呼ばれ、Brain も delete される
	for (int i = 0; i < arraySize; ++i) {
		std::cout << "Deleting Animal " << i << std::endl;
		delete animals[i];
	}

	std::cout << "\n--- 2. Deep Copy Test ---" << std::endl;
	
	Dog* originalDog = new Dog();
	originalDog->setIdea(0, "I love bones");

	std::cout << "Original Dog Idea: " << originalDog->getIdea(0) << std::endl;

	// Copy Constructor Test
	Dog copyDog(*originalDog);
	std::cout << "Copied Dog Idea: " << copyDog.getIdea(0) << std::endl;

	// 元の Dog を削除
	delete originalDog; 
	// originalDog の Brain は delete された

	// コピーされた Dog の Brain がまだ存在するか確認
	std::cout << "Copied Dog Idea (after original deleted): " << copyDog.getIdea(0) << std::endl;
	// ここで "I love bones" が表示されればディープコピー成功
	
	std::cout << "\n--- End of Tests ---" << std::endl;
	return 0;
}