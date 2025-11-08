#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "ICharacter.hpp"
# include "AMateria.hpp"

class Character : public ICharacter {

private:
	std::string _name;
	AMateria*	_inventory[4]; //

	// OCF で 'private' にすることで、ポリモーフィックでない
	// デフォルトコンストラクタの呼び出しを防ぐ
	Character(void);

public:
	// --- OCF (Canonical) ---
	Character(std::string const & name);
	Character(Character const &src); // Deep copy
	Character &operator=(Character const &rhs); // Deep copy
	virtual ~Character(void);

	// --- Interface Functions ---
	virtual std::string const & getName() const;
	virtual void equip(AMateria* m);
	virtual void unequip(int idx);
	virtual void use(int idx, ICharacter& target);
};

#endif