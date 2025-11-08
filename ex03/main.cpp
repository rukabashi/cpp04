#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int main()
{
	//
	IMateriaSource* src = new MateriaSource();
	//
	src->learnMateria(new Ice());
	//
	src->learnMateria(new Cure());
	
	//
	ICharacter* me = new Character("me");
	
	AMateria* tmp;
	//
	tmp = src->createMateria("ice");
	//
	me->equip(tmp);
	//
	tmp = src->createMateria("cure");
	//
	me->equip(tmp);
	
	//
	ICharacter* bob = new Character("bob");
	
	//
	me->use(0, *bob);
	//
	me->use(1, *bob);
	
	//
	delete bob;
	//
	delete me;
	//
	delete src;


	// --- 独自テスト：ディープコピーと unequip ---
	std::cout << "\n--- Deep Copy & Unequip Test ---" << std::endl;
	
	MateriaSource* src2 = new MateriaSource();
	src2->learnMateria(new Ice());

	Character* charlie = new Character("charlie");
	
	//
	AMateria* floor = src2->createMateria("ice");
	charlie->equip(floor); // charlie の [0] に ice
	charlie->use(0, *charlie);

	Character* david = new Character(*charlie); // ディープコピー
	
	charlie->unequip(0); // charlie が ice を外す
	//
	delete floor; //

	std::cout << "David (copy) uses ice (should work):" << std::endl;
	david->use(0, *david); // david はディープコピーを持っているので使える

	std::cout << "Charlie (original) uses ice (should fail):" << std::endl;
	charlie->use(0, *david); // charlie は unequip したので使えない

	delete charlie;
	delete david;
	delete src2;

	return 0;
}