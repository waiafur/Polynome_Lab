#pragma once
template <class T>
class Node {
	T value;
	Node<T>* next;
public:
	Node(T _value, Node* _next = nullptr) : value(_value), next(_next) {}
	T getValue() { return value; }
	T getNextValue() { return next->value; }
	void set(T a) { value = a; }
	Node<T>* getNext() { return next; }
	void setNext(Node<T>* _next) { next = _next; }
};
template <class T>
class List {
	Node<T>* head;
public:
	List(Node<T>* _head=nullptr): head(_head) {}
	Node<T>* getHead() { return head; }
	void setHead(Node<T>* _head) { head = _head; }
	~List() {
		Node<T>* temp;
		while (head != nullptr) {
			temp = head;
			head = head->getNext();
			delete temp;
		}
	}
};
template <class T>
class Iterator {
	List<T>* list;
	Node<T>* curr;
	Node<T>* prev=nullptr;
public:
	Iterator(List<T>* head): curr(head->getHead()), list(head) {}
	int isNull() { return curr == nullptr; }
	int isNextNull() { return curr->getNext() == nullptr; }
	T get() { return curr->getValue(); }
	void set(T a) { curr->set(a); }
	void next() {
		prev = curr;
		curr = curr->getNext();
	}
	int insertCurr(T a) {
		if (curr == nullptr) {
			list->setHead(new Node<T>(a));
			curr = list->getHead();
			return 1;
		}
		
		Node<T>* temp = new Node<T>(a);
		Node<T>* temp2 = curr->getNext();
		curr->setNext(temp);
		curr->getNext()->setNext(temp2);
		return 0;
		
	}
	int removeCurr() {
		if (prev == curr) throw "double removeCurr";
		if (prev == nullptr) {
			list->setHead(curr->getNext());
			curr = list->getHead();
			return 1;
		}
		
		Node<T>* temp = curr->getNext();
		curr = prev;
		curr->setNext(temp);
		return 0;
	}
};