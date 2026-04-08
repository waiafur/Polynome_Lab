#pragma once
#include "Monom.h"
#include "LinkedList.h"
class Polynome {
	List<Monom> head;
public:
	Polynome() {
		
	}
	Polynome(const Polynome& other) {
		Iterator<Monom> List1(const_cast<List<Monom>*>(&other.head));
		Iterator<Monom> List2(&head);

		while (!List1.isNull()) {
			if(!List2.insertCurr(List1.get())) List2.next();
			List1.next();
		}
	}
	Polynome& operator=(const Polynome& other) {
		if (this != &other) {
			head.~List();
			Iterator<Monom> List1(const_cast<List<Monom>*>(&other.head));
			Iterator<Monom> List2(&head);

			while (!List1.isNull()) {
				if (!List2.insertCurr(List1.get())) List2.next();
				List1.next();
			}
		}
		return *this;
	}
	void insert(Monom a) {
		if (a.isNull()) return;
		Iterator<Monom> temp(&head);
		if (temp.isNull()) {
			temp.insertCurr(a);
			return;
		}
		while (!temp.isNextNull() && a > temp.get() && !(a + temp.get()).isVarsNull()) {
			
			temp.next();
		}
		if (!(temp.get() + a).isVarsNull()) { 
			if (!(temp.get() + a).isNull()) temp.insertCurr(temp.get() + a);
			else temp.removeCurr();
		}
		else { temp.insertCurr(a); }
	}
	double solve(double x, double y, double z) {
		Iterator<Monom> temp(&head);
		double sum = 0.0;
		while (!temp.isNull()) {
			sum += temp.get().solve(x, y, z);
			temp.next();
		}
		return sum;
	}
	Polynome operator+(Polynome other) {
		Polynome temp;
		Iterator<Monom> List1(&head);
		Iterator<Monom> List2(&other.head);
		Iterator<Monom> ListRes(&temp.head);
		while (!List1.isNull() && !List2.isNull()) {
			if (!(List1.get() + List2.get()).isVarsNull()) {
				if (!(List1.get() + List2.get()).isNull()) {
					
				}
				else {
					if(!ListRes.insertCurr(List1.get() + List2.get())) ListRes.next();
				}
				List1.next();
				List2.next();
			}
			else if (List1.get() > List2.get()) {
				if(!ListRes.insertCurr(List2.get())) ListRes.next();
				List2.next();
			}
			else {
				if(!ListRes.insertCurr(List1.get())) ListRes.next();
				List1.next();
			}
		}
		while (!List1.isNull()) {
			if(!ListRes.insertCurr(List1.get())) ListRes.next();
			List1.next();
		}
		while (!List2.isNull()) {
			if (!ListRes.insertCurr(List2.get())) ListRes.next();
			List2.next();
		}
		return temp;
	}
	friend Polynome operator-(Polynome other) {
		Iterator<Monom> temp(&other.head);
		Polynome res;
		Iterator<Monom> tempRes(&res.head);
		while (!temp.isNull()) {
			if(!tempRes.insertCurr(-(temp.get()))) tempRes.next();
			temp.next();
			
		}
		return res;
	}
	Polynome operator-(Polynome other) {
		other = -other;
		return *this + other;
	}
	Polynome operator*(Polynome other) {
		Polynome temp;
		Iterator<Monom> List1(&head);
		while (!List1.isNull()) {
			Iterator<Monom> List2(&other.head);
			while (!List2.isNull()) {
				temp.insert(List1.get() * List2.get());
				List2.next();
			}
			List1.next();
		}
		return temp;
	}
};