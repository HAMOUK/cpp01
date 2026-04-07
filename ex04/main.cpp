#include <iostream>
#include <fstream>
#include <string>

std::string replace(std::string line, std::string s1, std::string s2){
	std::string result;
	size_t		pos = 0;
	size_t		found;

	while ((found = line.find(s1, pos)) != std::string::npos)
	{
		result += line.substr(pos, found - pos);
		result += s2;
		pos = found + s1.size();
	}
	result += line.substr(pos);
	return result;
}

int main(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cerr << "Error : nombre d'input invalide" << std::endl;
		return 1;
	}

	std::string s1 = argv[2];
	if (s1.empty())
	{
		std::cerr << "Error : s1 ne peut pas etre vide" << std::endl;
		return 1;
	}

	std::ifstream infile(argv[1]);
	if (!infile.is_open())
	{
    	std::cerr << "Error: ne peut pas ouvrir le fichier " << argv[1] << std::endl;
    	return 1;
	}
	
	std::string outname = std::string(argv[1]) + ".replace";
	std::ofstream outfile(outname.c_str());
	if (!outfile.is_open())
	{
    	std::cerr << "Error: cannot create output file" << std::endl;
   	 	return 1;
	}

	std::string line;
	while (std::getline(infile, line))
	{
    	outfile << replace(line, s1, argv[3]);
    	if (!infile.eof())
        	outfile << "\n";
	}

	infile.close();
	outfile.close();
	return 0;
}
