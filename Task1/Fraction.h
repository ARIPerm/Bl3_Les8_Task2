#pragma once
class Fraction
{
public:
	Fraction(int numerator, int denominator);
	
	void simplify();

	Fraction operator+(const Fraction fr);
	Fraction operator-(const Fraction fr);
	Fraction operator*(const Fraction fr);
	Fraction operator/(const Fraction fr);
	Fraction operator++();
	Fraction operator--(int);

	int numerator_;
	int denominator_;
};

