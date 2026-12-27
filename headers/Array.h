#pragma once
// Array part By Bader Hussam
namespace DSA {

	const int Max = 100;
	template<typename T>

	class Sorted {

	private:
		int length;
		T info[Max];
		int currentpos;

	public:
		Sorted() {
			length = 0;
			currentpos = -1;

		}
		void MakeEmpty() {
			length = 0;

		}
		int isLen() {
			return lenght;
		}
		bool isFull() {
			return (length == Max);
		}

		void retriveItem(T item, bool& found) {
			int Location = 0;
			bool found = false;
			for (int i = 0; i < length; i++) {
				if (info[i] == item) {
					found = true;
					Location = i;
					item = info[Location];
					break;
				}

			}


		}
		void InsertItem(T item) {
			int Location = 0;
			for (int i = 0; i < length; i++) {

				if (info[i] == item) {
					Location = i;
					break;
				}

			}
			for (int j = length; j < Location; j--) {
				info[j] = info[j - 1];


			}
			info[Location] = item;
			length++;

		}

		void deleteItem(T item) {

			int Location = 0;
			for (int i = 0; i < length; i++) {

				if (info[i] == item) {
					Location = i;
					break;
				}

			}
			for (int j = Location; j < length; j++) {

				info[j - 1] = info[j];
			}
			length--;

		}

		void ResetList() {
			currentpos = -1;
		}

		void GetNextItem(T item) {
			currentpos++;
			item = info[currentpos];


		}

	};












}
