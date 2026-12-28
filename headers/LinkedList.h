#pragma once
#include<iostream>
#include<string>
// -------------------------Airport Sysetem----------------------------
// This Project Prepared By : Muhannad Biltaji - Leadership & Excellence 
// && Omar - Al Soub && Bader Husam && Hadi Fuhjan
// File Name & Number : LinkedList (3).
//---------------------------------------------------------------------

// using namepace DSA to ensure less collision in main.cpp file
// identify Template to story any possible Type of Data
// Using nodes to Link the List each other

//muhannad Biltaji part:
namespace DSA {



	template <class T>
	class UnsortedLinkedList {
	private:

		template <class T>
		struct Node {
			T data;
			Node<T>* Next;
		};

		int length; // find total size
		Node<T>* listData; //pointer to Locate First Element in List
		Node<T>* CurrentPos;

	public:
		UnsortedLinkedList() {
			length = 0;
			listData = nullptr;
			CurrentPos = nullptr;
		}

		~UnsortedLinkedList() {
			MakeEmpty();

		}
		
		int lengthIs() {
			return length;
		}

		void MakeEmpty() {
			Node<T>* pointer;
			while (listData != nullptr) {
				pointer = listData;
				listData = listData->Next;
				delete pointer;
			}
			length = 0;
		}

		bool isFull() {
			Node<T>* NodeInfo = new Node<T>();
			if (NodeInfo == nullptr) {
				delete NodeInfo;
				return true;

			}
			else {
				delete NodeInfo;
				return false;
			}
		}

		bool SearchItem(T info) {
			Node<T>* Location = listData;
			while (Location != nullptr) {
				if (Location->data == info) {
					return true;
				}
				else {
					Location = Location->Next;
				}
			}
			return false;

		}
		void InsertInfo(T item) {
			if (!isFull()) {
				Node<T>* NodeInfo = new Node<T>();
				NodeInfo->data = item;
				NodeInfo->Next = listData;
				length++;
			}

		}
		void DeleteItem(T item) {
			Node<T>* Location = listData;
			Node<T>* preLocation = nullptr;
			while (Location->data != item && Location != nullptr) {
				preLocation = Location;
				Location = Location->Next;
		
			}
			if (preLocation == nullptr) {
				listData = Location->Next;
			}
			else {
				preLocation->Next = Location->Next;
			}
			
			delete Location;
			length--;
		}

		bool IsLastItem() {
			return(CurrentPos == nullptr);
		}

		void getNextItem(T& item) {
			if (!IsLastItem()) {
				item = CurrentPos->data;
				CurrentPos = CurrentPos->Next;

			}
			
		}

		void ResetList() {
			CurrentPos = listData;
		}

		void Display() {
			Node<T>* Location = listData;
			while (Location != nullptr) {
				cout << Location->data << " ";
				Location = Location->Next;
			}
			cout << endl;

		}

	};

	template <class T>
	class SortedLinkedList {
	private:
		int length;
		Node<T>* listData;
		Node<T>* CurrentPos;

	public:

		SortedLinkedList() {
			length = 0;
			listData = nullptr;
			CurrentPos = nullptr;
		}

		~SortedLinkedList() {
			MakeEmpty();

		}

		int lengthIs() {
			return length;
		}

		bool isFull() {
			Node<T>* NodeInfo = new Node<T>();
			if (NodeInfo == nullptr) {
				delete NodeInfo;
				return true;

			}
			else {
				delete NodeInfo;
				return false;
			}
		}

		void MakeEmpty() {
			Node<T>* pointer;
			while (listData != nullptr) {
				pointer = listData;
				listData = listData->Next;
				delete pointer;

			}
			length = 0;

		}

		bool searchItem(T item) {
			Node<T>* Location = listData;
			while (Location != nullptr) {
				if (Location->data == item) {
					return true;

				}
				else if (Location->data < item) {
					Location = Location->Next;
				}
				else if (Location->data > item) {
					return false;
				}
			}
			return false;
		}

		void InsertItem(T item) {

			Node<T>* NodeInfo = new Node<T>();
			Node<T>* Location = listData;
			Node<T>* preLocation = nullptr;
			while (Location != nullptr) {
				if (Location->data < item) {
					preLocation = Location;
					Location = Location->Next;
				}
				
			}
			NodeInfo->data = item;
			if (preLocation == nullptr) {
				NodeInfo->Next = listData;
				listData = NodeInfo;
			}
			else {
				NodeInfo->Next = Location;
				preLocation->Next = NodeInfo;
			}
			length++;
		}

		void DeleteItem(T item) {
			Node<T>* Location = listData;
			Node<T>* preLocation = nullptr;
			while (Location != nullptr && Location->data < item) {
				preLocation = Location;
				Location = Location->Next;

			}

			if (preLocation == nullptr) {
				listData = Location->Next;
			}
			else {
				preLocation->Next = Location->Next;
			}
			length--;
			delete Location;
		}

		bool IsLastItem() {
			return(CurrentPos == nullptr);
		}

		void getNextItem(T& item) {
			if (!IsLastItem()) {
				item = CurrentPos->Info;
				CurrentPos = CurrentPos->next;

			}
			
		}

		void ResetList() {
			CurrentPos = listData;
		}

		void Display() {
			Node<T>* Location = listData;
			while (Location != nullptr) {
				cout << Location->data << " ";
				Location = Location->Next;
			}
			cout << endl;

		}

	};
}

