#include <iostream>
#include <fstream>

int main()
{
	std::ifstream inputFile;
	inputFile.open("People.txt");
	if (inputFile.is_open())
	{
		std::cout << "File opened successfully! \n";
		int population;
		std::cout << "PRAIRIEVILLE POPULATION GROWTH\n";
		std::cout << "(each * represents 1,000 people)\n\n";

		for (int year = 1900; year <= 2000; year += 20)
		{
			inputFile >> population;

			std::cout << year << " ";

			int stars;
			stars = population / 1000;
			
			for (int i = 0; i < stars; i++)
			{
				std::cout << "*";
			}
			std::cout << "\n";
		}
	}
	else
	{
		std::cout << "Error to open the file! \n";
	}
	
	inputFile.close();
	return 0;

}
