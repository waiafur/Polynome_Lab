#include "Monom.h"
double Monom::pow(double x, int power) {
	if (power == 0) return 1.0;
	if (power < 0) return 1 / pow(x, -power);
	if ((power & 1) == 0) {
		int temp = pow(x, power / 2);
		return temp * temp;
	}
	else {
		return x * pow(x, power - 1);
	}
}
double Monom::solve(double x, double y, double z) {
	return coef * pow(x, getX()) * pow(y, getY()) * pow(z, getZ());
}
Monom Monom::operator+(Monom other) {
	if (getX() == other.getX() && getY() == other.getY() && getZ() == other.getZ()) return Monom(getCoef() + other.getCoef(), getX(), getY(), getZ());
	else return Monom(0, 0, 0, 0);
}
Monom Monom::operator*(Monom other) {
	return Monom(getCoef() * other.getCoef(), getX() + other.getX(), getY() + other.getY(), getZ() + other.getZ());
}
Monom Monom::operator-(Monom other) {
	other = -other;
	return *this + other;
}
int Monom::operator>(Monom other) {
	if (vars.hash == other.vars.hash) return coef > other.coef;
	return vars.hash > other.vars.hash;
}
int Monom::operator<(Monom other) {
	if (vars.hash == other.vars.hash) return coef < other.coef;
	return vars.hash < other.vars.hash;
}
int Monom::operator>=(Monom other) {
	if (vars.hash == other.vars.hash) return coef >= other.coef;
	return vars.hash >= other.vars.hash;
}
int Monom::operator<=(Monom other) {
	if (vars.hash == other.vars.hash) return coef <= other.coef;
	return vars.hash <= other.vars.hash;
}
bool Monom::operator==(const Monom& other) const {
	return vars.hash == other.vars.hash && coef == other.coef;
}
int Monom::operator!=(Monom other) {
	return vars.hash != other.vars.hash || coef != other.coef;
}
