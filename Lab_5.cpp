#include <iostream>
#include <fstream>

int main()
{
	std::ifstream inputFile;
	inputFile.open("People.txt");
	if (inputFile.is_open())
	{
		std::cout << "File opened successfully! \n";
	}
	else
	{
		std::cout << "Error to open the file! \n";
	}

}
