#pragma once
#define TYPE_SUB -128
#define TYPE_MAX 127
#define ZERO_VARS 8421504

union Variables {
	int hash = 0;
	unsigned char powers[3];
};

class Monom {
	Variables vars;
	double coef;
	int getX() { return vars.powers[2] + TYPE_SUB; }
	int getY() { return vars.powers[1] + TYPE_SUB; }
	int getZ() { return vars.powers[0] + TYPE_SUB; } // объ€вл€ю гойду
	double getCoef() { return coef; }
	double pow(double x, int power);
public:
	Monom(double _coef, int x = 0, int y = 0, int z = 0) : coef(_coef) {
		if (x < TYPE_SUB || x > TYPE_MAX || y < TYPE_SUB || y > TYPE_MAX || z < TYPE_SUB || z > TYPE_MAX) throw "too big power";
		vars.powers[2] = x - TYPE_SUB;
		vars.powers[1] = y - TYPE_SUB;
		vars.powers[0] = z - TYPE_SUB;
	}
	double solve(double x, double y, double z);
	int isNull() {
		if (coef == 0.0) return 1;
		return 0;
	}
	int isVarsNull() {
		if (vars.hash == ZERO_VARS) return 1;
		return 0;
	}
	Monom operator*(Monom other);
	Monom operator+(Monom other);
	Monom operator-(Monom other);
	int operator>(Monom other);
	int operator<(Monom other);
	int operator<=(Monom other);
	int operator>=(Monom other);
	bool operator==(const Monom& other) const;
	int operator!=(Monom other);
	friend Monom operator-(Monom other) {
		other.coef *= -1;
		return other;
	}
};