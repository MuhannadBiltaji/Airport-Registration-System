#pragma once
/* Stack ADT implementation via linked list.
* To include this, put #include "stack.hpp" at the top of the file.
* Project by : Omar Al - Soub, Muhannad Biltaji, Bader Abusshref, Hadi Fahjan.
*/


//naming this different to differentiate it from yall's linked list/queue nodes.
// omar Soub part: 
namespace DSA {

	template <typename t>
	class Stack {
	private:
		template <typename t>
		struct Card {
			t data;
			Card<t>* bottom; //((next))
		};

		Card<t>* top;
		int len;
	public:
		Stack() {
			top = nullptr;
			len = 0;
		}
		~Stack() {
			empty();
		}
		void push(t item) {
			Card<t>* newItem = new Card<t>();
			newItem->data = item;
			newItem->bottom = top;
			top = newItem;
			len++;
		}
		void pop() {
			if (!isEmpty()) {
				Card<t>* temp = top;
				top = top->bottom;
				delete temp;
				len--;
			}
		}
		//this returns the top item, this was combined with pop in the slides for some weird ass reason. 
		t peek() {
			return top->data;
		}
		bool isEmpty() {
			return (top == nullptr);
		}
		void empty() {
			for (int i = 0; i < len; i++) {
				pop();
			}
		}
		int size() {
			return len;
		}
	};

}
