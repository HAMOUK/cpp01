
#include <iostream>

int main()
{
	std::string str = "HI THIS IS BRAIN";
	std::string* stringPTR = &str;
	std::string& stringREF = str;

	std::cout << "Adresse de str:      " << &str << std::endl;
	std::cout << "Adresse de stringPTR " << stringPTR << std::endl;
	std::cout << "Adresse de stringREF " << &stringREF << std:: endl;

	std::cout << "Valeur de str:       " << str << std::endl;
	std::cout << "Valeur de stringPTR: " << *stringPTR << std::endl;
	std::cout << "Valeur de stringREF: " << stringREF << std::endl; 

	return 0;
}