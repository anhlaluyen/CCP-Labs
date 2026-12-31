#include <iostream>
#include <fstream>

int main()
{
	std::cout << "Rainfall Analysis Program \n";
	std::ifstream inputFile("rainfall.txt");
	if (!inputFile.is_open())
	{
		std::cout << "Error: Cannot open file.\n";

		return 1;
	}

	int rainfall[12] = {};
	
	for ( int i =0 ; i < 12; i++)
	{
		inputFile >> rainfall[i];
	}

	inputFile.close();
	for (int i = 0; i < 12;i++)
	{
		std::cout << rainfall[i] << "\n";
	}

	int sum = 0;
	for (int i = 0; i < 12;i++)
	{
		sum = sum + rainfall[i];
	}

	double average = sum / 12.0;
	std::cout << "Average rain drop: " << average << "\n";
	int highest = rainfall[0];
	int lowest = rainfall[0];
	for (int i = 0; i < 12;i++)
	{
		
		if (rainfall[i] > highest)
		{
			highest = rainfall[i];
		}
		if (rainfall[i] < lowest)
		{
			lowest = rainfall[i];
		}
	}
	for (int i = 0; i < 12;i++)
	{
		std::cout << "Month: " << i + 1 << ": ";

		if (rainfall[i] > average * 1.20)

		{
			std::cout << "Rainy \n";

		}
		else if (rainfall[i] < average * 0.75)
		{
			std::cout << "Dry \n";
		}
		else

		{
			std::cout << "Average \n";
		}
	}
	
	std::cout << "Highest rainfall: " << highest << "\n";
	std::cout << "Lowest rainfall: " << lowest << "\n";

	return 0;
}