#include <iostream>
#include <string>
#include <Windows.h>

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::cout << "ЗАДАНИЕ 1" << std::endl;

	int variable1;
	std::cout << "Введите число: " << std::endl;
	std::cin >> variable1;
	std::cout << "Вы ввели: \n" << variable1;

	std::cout << "ЗАДАНИЕ 2*\n";
	std::string str1;
	std::cout << "Введите слово: \n";
	std::cin >> str1;
	std::cout << "Вы ввели: \n" << str1;


	return EXIT_SUCCESS;
}