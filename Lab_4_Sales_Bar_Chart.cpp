#include <iostream>

int main()
{
	int sales[5];
	for (int i = 0; i < 5; i++)
	{
		std::cout << "Enter today's sales for store " << i +1 << ": ";
		std::cin >> sales[i];
	}
	
	std::cout << "\n SALES BAR CHART \n";
	std::cout << " Each * = $100. \n";
	
	for (int j = 0; j < 5;j++)
	{
		int stars = sales[j] / 100;
		std::cout << "Store " << j + 1 << ": ";
		for (int k = 0; k <stars; k++ )
		{
			std::cout << "*";
		}
		std::cout << "\n";
	}

	return 0;
	
}
