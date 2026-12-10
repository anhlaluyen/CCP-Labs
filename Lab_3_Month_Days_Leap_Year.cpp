#include <iostream>
#include <iomanip>

int main()
{
	int month;
	std::cout << "Enter month: ";
	std::cin >> month;

	int year;
	std::cout << "Enter year: ";
	std::cin >> year;
	if (year < 1900 || year > 3000)
	{
		std::cout << "Invalid Year. \n";
		return 0;
	}
	else
	{

	}

	if (year % 400 == 0 || (year % 4 == 0 && year % 100!=0))
	{
		std::cout << "Leap year.\n";
	}
	else
	{
		std::cout << "Not leap year. \n";
	}
	
	int days;

	if (month == 2)
	{
		if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
		{
			days = 29;
			std::cout << "Leap year. We have 29 days. \n";
		}
		else
		{
			days = 28;
			std::cout << "Not leap year. We have 28 days. \n";
		}
	}
	else if (month == 3)
	{
		days = 31;
		std::cout << "March has " << days << " days. \n";
	}
	else if (month == 1 ||  month == 5 || month == 7 || month == 8 || month == 10 || month == 12)
	{
		days = 31;
		std::cout << "This month has " << days << " days. \n";
	}
	else if (month == 4 || month == 6 || month == 9 || month == 11)
	{
		days = 30;
		std::cout << "This month has " << days << " days. \n";
	}
	else
	{
		std::cout << "Invalid month. \n";
	}

	return 0;
}
