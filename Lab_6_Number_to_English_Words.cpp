#include <iostream>
#include <string>

std::string digitNum(int num);
std::string teensNum(int num);
std::string tenNum(int num);
std::string convertNumbertoString(int num);

int main()
{
	int input;

	do
	{
		std::cout << "Enter the numbers: ";
		std::cin >> input;
		if (input == 0)
		{
			break;
		}
		while (input < 0 || input > 999)
		{
			std::cout << "Your integer must be between 1 and 999. \n";
			std::cout << "Invaild number of the program. Please try again. \n";
			std::cin >> input;
					
		}
		if (input == 0)
		{
			break;
		}
		std::cout << input << "\n";
		std::cout << convertNumbertoString(input) << " \n";

	} 
	while (input !=0);
	std::cout << "You choose end the program. Have a good day! \n";
}

std::string digitNum(int num)
{
	if (num == 1)
	{
		return "one";
	}
	else if (num == 2)
	{
		return "two";
	}
	else if (num == 3)
	{
		return "three";
	}
	else if (num == 4)
	{
		return "four";
	}
	else if (num == 5)
	{
		return "five";
	}
	else if (num == 6)
	{
		return"six";
	}
	else if (num == 7)
	{
		return"seven";
	}
	else if (num == 8)
	{
		return"eight";
	}
	else if (num == 9)
	{
		return"nine";
	}
	return"";
}
std::string teensNum(int num)
{
	if (num == 10)
	{
		return"ten";
	}
	else if (num == 11)
	{
		return"eleven";
	}
	else if (num == 12)
	{
		return"twelve";
	}
	else if (num == 13)
	{
		return"thirteen";
	}
	else if (num == 14)
	{
		return"fourteen";
	}
	else if (num == 15)
	{
		return"fifteen";
	}
	else if (num == 16)
	{
		return"sixteen";
	}
	else if (num == 17)
	{
		return"seventeen";
	}
	else if (num == 18)
	{
		return"eighteen";
	}
	else if (num == 19)
	{
		return"nineteen";
	}
	return"";
}
std::string tenNum(int num)
{
	if (num >= 90)
	{
		return "ninety";
	}
	else if (num >= 80)
	{
		return "eighty";
	}
	else if (num >= 70)
	{
		return "seventy";
	}
	else if (num >= 60)
	{
		return "sixty";
	}
	else if (num >= 50)
	{
		return "fifty";
	}
	else if (num >= 40)
	{
		return "forty";
	}
	else if (num >= 30)
	{
		return "thirty";
	}
	else if (num >= 20)
	{
		return "twenty";
	}
	return "";
}
std::string convertNumbertoString(int num)
{
	std::string name;
	int holder = num;
	if (holder >= 100)
	{
		name = digitNum(holder / 100) + " hundred";
		holder = holder % 100;
	}

	if (holder >= 20)
	{
		if (name != "")
		{
			name += " ";
		}

		name += tenNum(holder);
		holder = holder % 10;
	}

	if (holder >= 10)
	{
		if (name != "")
		{
			name += " ";
		}

		name += teensNum(holder);
		holder = 0;
	}
	if (holder > 0)
	{
		if (name != "")
		{
			name += " ";
		}

		name += digitNum(holder);
	}

	return name;
}
