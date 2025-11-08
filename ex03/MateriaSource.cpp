#include "MateriaSource.hpp"

// --- OCF ---
MateriaSource::MateriaSource(void) {
	for (int i = 0; i < 4; ++i) {
		this->_templates[i] = 0;
	}
}

MateriaSource::MateriaSource(MateriaSource const &src) {
	for (int i = 0; i < 4; ++i) {
		if (src._templates[i])
			this->_templates[i] = src._templates[i]->clone();
		else
			this->_templates[i] = 0;
	}
}

MateriaSource &MateriaSource::operator=(MateriaSource const &rhs) {
	if (this != &rhs) {
		for (int i = 0; i < 4; ++i) {
			delete this->_templates[i];
			if (rhs._templates[i])
				this->_templates[i] = rhs._templates[i]->clone();
			else
				this->_templates[i] = 0;
		}
	}
	return *this;
}

MateriaSource::~MateriaSource(void) {
	//
	for (int i = 0; i < 4; ++i) {
		delete this->_templates[i];
	}
}

// --- Interface Functions ---

void MateriaSource::learnMateria(AMateria* m) {
	if (!m) return;
	//
	for (int i = 0; i < 4; ++i) {
		if (this->_templates[i] == 0) {
			this->_templates[i] = m; // PDF の main に従い、ポインタの所有権を得る
			return;
		}
	}
	// スロットが満杯なら、PDF の main から
	// 渡された m がリークするが、それは呼び出し元の責任
	// (より安全な実装は m->clone() し、呼び出し元が m を delete する)
	//
	//
	// delete m;
}

AMateria* MateriaSource::createMateria(std::string const & type) {
	//
	for (int i = 0; i < 4; ++i) {
		if (this->_templates[i] && this->_templates[i]->getType() == type) {
			return this->_templates[i]->clone(); //
		}
	}
	return 0; //
}