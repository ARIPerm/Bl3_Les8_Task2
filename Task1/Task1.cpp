#include <iostream>
#include "Fraction.h"
#include <Windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::cout << "Введите числитель дроби 1: ";
	int num1{};
	std::cin >> num1;
	std::cout << "Введите знаменатель дроби 1: ";
	int den1{};
	std::cin >> den1;

	std::cout << "Введите числитель дроби 2: ";
	int num2{};
	std::cin >> num2;
	std::cout << "Введите знаменатель дроби 2: ";
	int den2{};
	std::cin >> den2;

	Fraction f1(num1, den1);
	Fraction f2(num2, den2);

	Fraction fAdd = f1+f2;
	fAdd.simplify();
	std::cout << f1.numerator_ << "/" << f1.denominator_ << " + " << f2.numerator_ << "/" << f2.denominator_ << " = " << fAdd.numerator_ << "/" << fAdd.denominator_ << std::endl;
	Fraction fMinus = f1 - f2;
	fMinus.simplify();
	std::cout << f1.numerator_ << "/" << f1.denominator_ << " - " << f2.numerator_ << "/" << f2.denominator_ << " = " << fMinus.numerator_ << "/" << fMinus.denominator_ << std::endl;
	Fraction fMult = f1 * f2;
	fMult.simplify();
	std::cout << f1.numerator_ << "/" << f1.denominator_ << " * " << f2.numerator_ << "/" << f2.denominator_ << " = " << fMult.numerator_ << "/" << fMult.denominator_ << std::endl;
	Fraction fDev = f1 / f2;
	fDev.simplify();
	std::cout << f1.numerator_ << "/" << f1.denominator_ << " / " << f2.numerator_ << "/" << f2.denominator_ << " = " << fDev.numerator_ << "/" << fDev.denominator_ << std::endl;
	
	Fraction fMult2 = ++f1 * f2;
	fMult2.simplify();
	std::cout << "++" << f1.numerator_ << "/" << f1.denominator_ << " * " << f2.numerator_ << "/" << f2.denominator_ << " = " << fMult2.numerator_ << "/" << fMult2.denominator_ << std::endl;
	std::cout << "Значение дроби 1 = " << f1.numerator_ << "/" << f1.denominator_ << std::endl;

	Fraction fMult3 = f1-- * f2;
	fMult3.simplify();
	std::cout <<f1.numerator_ << "/" << f1.denominator_ << "-- * " << f2.numerator_ << "/" << f2.denominator_ << " = " << fMult3.numerator_ << "/" << fMult3.denominator_ << std::endl;
	std::cout << "Значение дроби 1 = " << f1.numerator_ << "/" << f1.denominator_ << std::endl;

	return 0;
}