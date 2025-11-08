#include "Character.hpp"

// --- OCF ---
Character::Character(std::string const & name) : _name(name) {
	for (int i = 0; i < 4; ++i) {
		this->_inventory[i] = 0; // NULL
	}
}

Character::Character(Character const &src) {
	this->_name = src._name;
	for (int i = 0; i < 4; ++i) {
		// ディープコピー
		if (src._inventory[i])
			this->_inventory[i] = src._inventory[i]->clone();
		else
			this->_inventory[i] = 0;
	}
}

Character &Character::operator=(Character const &rhs) {
	if (this != &rhs) {
		this->_name = rhs._name;
		
		// 1. 古い inventory を削除
		for (int i = 0; i < 4; ++i) {
			delete this->_inventory[i];
			this->_inventory[i] = 0;
		}
		
		// 2. 新しくディープコピー
		for (int i = 0; i < 4; ++i) {
			if (rhs._inventory[i])
				this->_inventory[i] = rhs._inventory[i]->clone();
		}
	}
	return *this;
}

Character::~Character(void) {
	//
	for (int i = 0; i < 4; ++i) {
		delete this->_inventory[i];
	}
}

// --- Interface Functions ---
std::string const & Character::getName() const {
	return this->_name;
}

void Character::equip(AMateria* m) {
	if (!m) return;
	//
	for (int i = 0; i < 4; ++i) {
		if (this->_inventory[i] == 0) {
			this->_inventory[i] = m;
			return;
		}
	}
	//
}

void Character::unequip(int idx) {
	if (idx >= 0 && idx < 4) {
		//
		this->_inventory[idx] = 0;
	}
}

void Character::use(int idx, ICharacter& target) {
	if (idx >= 0 && idx < 4 && this->_inventory[idx]) {
		//
		this->_inventory[idx]->use(target);
	}
}