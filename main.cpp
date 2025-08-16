#include <iostream>

int calculate(int first, int second, char oper) {
	int result = 0;
	if (oper == '+') {
		result = first + second;
		return result;
	}
	else if (oper == '-') {
		result = first - second;
		return result;
	}
	else if (oper == '*') {
		result = first * second;
		return result;
	}
	else if (oper == '/') {
		if (second == 0)
		{
			std::cout << "You cannot divide by 0" << std::endl;
			return 0;
		}

		else
		{
			result = first / second;
		} 
		return result;
	}
}

int calculate(int* first, int* second, char* oper) {
	if (oper && first && second) {
		return calculate(*first, *second, *oper);
	}
}

int& processFirstBy(int& first, const int by, const char oper) {
	first = calculate(first, by, oper);
	return first;
}

int main(){
	int firstOperand = 0;
	int secondOperand = 0;
	char operation = 0;
	std::cout << "Enter the first number: ";
	std::cin >> firstOperand;
	std::cout << "Enter the second number: ";
	std::cin >> secondOperand;
	std::cout << "Enter the operation from the list: '+', '-', '/', '*': ";
	std::cin >> operation;
	if (secondOperand == 0 && operation == '/')
	{
		calculate(firstOperand, secondOperand, operation);
	}
	else {
		std::cout << calculate(firstOperand, secondOperand, operation) << std::endl;
	}
	int* first = new int;
	int* second = new int;
	char* oper = new char;
	std::cout << "Enter the first number for overload check: ";
	std::cin >> *first;
	std::cout << "Enter the second number for overload check: ";
	std::cin >> *second;
	std::cout << "Enter the operation from the list for overload check: '+', '-', '/', '*': ";
	std::cin >> *oper;
	if (*second == 0 && *oper == '/')
	{
		calculate(*first, *second, *oper);
	}
	else {
		std::cout << calculate(*first, *second, *oper) << std::endl;
	}
	delete first;
	first = nullptr;
	delete second;
	second = nullptr;
	delete oper;
	oper = nullptr;
	int first1 = 0;
	int second1 = 0;
	char oper1 = 0;
	std::cout << "Enter the first number for modify check: ";
	std::cin >> first1;
	std::cout << "Enter the second number for modify check: ";
	std::cin >> second1;
	std::cout << "Enter the operation from the list for modify check: '+', '-', '/', '*': ";
	std::cin >> oper1;
	if (first1 == 0 && oper1 == '/')
	{
		calculate(first1, second1, oper1);
	}
	else {
		std::cout << calculate(first1, second1, oper1) << std::endl;
	}
}