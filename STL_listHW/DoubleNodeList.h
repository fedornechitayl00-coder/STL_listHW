#pragma once
#include <iostream>

using std::cout;
using std::endl;

template <typename T>
class DoubleNode {
public:
	T info;
	DoubleNode* next;
	DoubleNode* prev;

	DoubleNode(T value) {
		info = value;
		next = nullptr;
		prev = nullptr;
	}
	void showDoubleNode()const {
		cout << "info: " << info <<
			"\tnext: " << next <<
			"\tprev: " << prev << endl;
	}
};

template <typename U>
class DoubleList {
	DoubleNode<U>* head;
	DoubleNode<U>* tail;
public:
	DoubleList() { head = nullptr; tail = nullptr; }
	~DoubleList() { 
		DoubleNode<U>* element = tail;
		while (element != nullptr) {
			DoubleNode<U>* prevElement = element->prev;
			delete element;
			element = prevElement;
		}
		head = tail = nullptr;
	}

	void push_back(U value) { 
		DoubleNode<U>* newElement = new DoubleNode<U>(value);
		if (head == nullptr || tail == nullptr) {
			head = tail = newElement;
		}
		else {
			tail->next = newElement;
			newElement->prev = tail;
			tail = newElement;
		}
	}

	void show() { 
		DoubleNode<U>* p = head;
		while (p != nullptr) {
			cout << p->info << " ";
			p = p->next;
		}
		cout << endl;
	}
	DoubleNode<U>* search(U value) { 
		DoubleNode<U>* element = head;
		while (element != nullptr) {
			if (element->info == value) {
				cout << "Found!\n";
				return element;
			}
			element = element->next;
		}
		return  nullptr;
	}

	void push_front(U value) { 
		DoubleNode<U>* newElement = new DoubleNode<U>(value);
		if (head == nullptr || tail == nullptr) {
			head = tail = newElement;
		}
		else {
			newElement->next = head;
			head->prev = newElement;
			head = newElement;
		}
	}

	void insertBefore(U before, U value) {  
		DoubleNode<U>* element = head;
		while (element != nullptr) {

			if (element->info == before) {
				DoubleNode<U>* newElement = new DoubleNode<U>(value);
				newElement->next = element;
				newElement->prev = element->prev;

				if (element->prev != nullptr) {
					element->prev->next = newElement;
				}
				else {
					head = newElement;
				}
				element->prev = newElement;
			}

			element = element->next;
		}
	}

	void insertAfter(U after, U value) {  
		DoubleNode<U>* element = head;
		while (element != nullptr) {
			if (element->info == after) {
				DoubleNode<U>* newElement = new DoubleNode<U>(value);
				newElement->prev = element;
				newElement->next = element->next;
				
				if (element->next == nullptr) {
					tail = newElement;
				}
				else {
					element->next->prev = newElement;
				}
				element->next = newElement;
			}
			element = element->next;
		}
	}

	void erase(U value) {  
		DoubleNode<U>* element = head;

		while (element != nullptr) {
			if (element->info == value) {
				DoubleNode<U>* elementAfter = element->next;
				if(element->prev != nullptr) {
					element->prev->next = element->next;
				}				
				else {
					head = element->next;
				}
				if (element->next != nullptr) {
					element->next->prev = element->prev;
				}
				else {
					tail = element->prev;
				}

				delete element;
				element = elementAfter;
			}
			else element = element->next;
		}
	}
};