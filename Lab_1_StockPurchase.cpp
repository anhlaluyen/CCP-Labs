#include <iostream>
#include <iomanip>

int main()
{
	int shares = 750;
	const double rate = 0.02;
	double price = 35.00;
	
	double cost = shares * price;
	double commission = cost * rate;
	double total = cost + commission; 

	std::cout << std::fixed << std::setprecision(2);
	std::cout << "Stock Cost: $" << cost << "\n";
	std::cout << "Commission: $" << commission << "\n";
	std::cout << "Total Paid: $" << total << "\n";

	
}

