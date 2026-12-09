#include <iostream>
#include <iomanip>

int main()
{
	int burrito = 357;
	int burritoCount;
	std::cout << "Burritos eaten: ";
	std::cin >> burritoCount;
	
	int salad = 185;
	int saladCount;
	std::cout << "Salad eaten: ";
	std::cin >> saladCount;

	int milkshake = 388;
	int milkshaeCount;
	std::cout << " Milkshakes drunk: ";
	std::cin >> milkshaeCount;

	int Total = (burrito * burritoCount)+(salad *saladCount)+ (milkshake*milkshaeCount);
	double Miles = Total / 100.0;
	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Total Calories: " << Total << "\n";
	std::cout << "Miles Needed: " << Miles << "\n";

	return 0;

}
