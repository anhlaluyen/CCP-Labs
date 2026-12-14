#include <iostream>
#include <limits>

int main()
{
	char again;
	do
	{
		int totalStep;
		std::cout << "Enter number of steps: ";
		std::cin >> totalStep;

		while (totalStep <= 0 || std::cin.fail())
		{
			if (std::cin.fail())
			{
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			}

			std::cout << "Invalid number of steps . Enter again: ";
			std::cin >> totalStep;
		}

		for (int i = 1; i <= totalStep; i++)
		{
			std::cout << "Step: " << i << "\n";
		}


		std::cout << "Run another command ? (y/n)";
		std::cin >> again;
	} while (again == 'y');
	
}
