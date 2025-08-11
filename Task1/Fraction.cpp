#include "Fraction.h"
#include <iostream>

Fraction::Fraction(int numerator, int denominator)
{
		numerator_ = numerator;
		denominator_ = denominator;
}

void Fraction::simplify()
{
	int num = std::abs(numerator_);
	int den = std::abs(denominator_);
	while (den != 0)
	{
		int temp = den;
		den = num % den;
		num = temp;
	}
	int gsd = num;

	if (gsd != 0)
	{
		numerator_ /= gsd;
		denominator_ /= gsd;
	}

	if(denominator_ < 0)
	{
		numerator_ *= -1;
		denominator_ *= -1;
	}
}

Fraction Fraction::operator+(const Fraction fr)
{
	if (denominator_ == fr.denominator_)
		return Fraction(numerator_ + fr.numerator_, denominator_);
	else
		return Fraction(numerator_ * fr.denominator_ + fr.numerator_ * denominator_, denominator_ * fr.denominator_);
}

Fraction Fraction::operator-(const Fraction fr)
{
	if (denominator_ == fr.denominator_)
		return Fraction(numerator_ - fr.numerator_, denominator_);
	else
		return Fraction(numerator_ * fr.denominator_ - fr.numerator_ * denominator_, denominator_ * fr.denominator_);
}

Fraction Fraction::operator*(const Fraction fr)
{
	return Fraction(numerator_ * fr.numerator_, denominator_ * fr.denominator_);
}

Fraction Fraction::operator/(const Fraction fr)
{
	return Fraction(numerator_ * fr.denominator_, denominator_ * fr.numerator_);
}

Fraction Fraction::operator++()
{
	return Fraction(numerator_ + denominator_, denominator_);
}

Fraction Fraction::operator--(int)
{
	return Fraction(numerator_ - denominator_, denominator_);
}


