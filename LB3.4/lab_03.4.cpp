// Lab_03_4.cpp
// < Кулик Дмитро >
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 13

#include <iostream>
#include <cmath>

int main() {
	double x, y, R1, R2;

	std::cout << "x = "; std::cin >> x;
	std::cout << "y = "; std::cin >> y;
	std::cout << "R1 = "; std::cin >> R1;
	std::cout << "R2 = "; std::cin >> R2;

	double sum_of_squares = x * x + y * y; //x^2 + y^2

	if (sum_of_squares <= R2 * R2 && x <= 0 && y >= 0 || 
		((R1 * R1 <= sum_of_squares && R2 * R2 >= sum_of_squares) && x >= 0 && y <=0)) {
		std::cout << "Yes" << std::endl;
	}
	else {
		std::cout << "No" << std::endl;
	}

	return 0;
}