#include<Windows.h>
#include <iostream>


float fibon(int a)
{
	if (a == 0)
	{
		return 0;
	}
	if (a == 1)
	{
		return 1;
	}
	
	return fibon(a - 1) + fibon(a - 2);
}


	int main(int arge, char** argv)
	{

		SetConsoleCP(1251);
		SetConsoleOutputCP(1251);



		std::cout << "Введите число: ";
		int num;
		std::cin >> num;

		std::cout << "Числа Фибоначчи: ";

		for (int i = 0; i < num; i++)
		{
			std::cout << fibon(i) << ", ";
		}
	
		std::cout << "\b\b";

		return 0;

	}



