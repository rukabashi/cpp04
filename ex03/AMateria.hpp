#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <iostream>
# include <string>
# include "ICharacter.hpp" // use 関数のために前方宣言ではなくインクルード

class ICharacter; // 相互参照のため前方宣言

class AMateria {

protected:
	std::string _type;

public:
	// --- OCF ---
	AMateria(void);
	AMateria(std::string const & type);
	AMateria(AMateria const &src);
	AMateria &operator=(AMateria const &rhs);
	virtual ~AMateria(void);

	// --- Member Functions ---
	std::string const & getType() const; // 
	
	//
	virtual AMateria* clone() const = 0;
	//
	virtual void use(ICharacter& target);
};

#endif