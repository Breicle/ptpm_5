#include <iostream>
#include <Windows.h>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node* prev;

	Node(int value)
	{
		data = value;
		next = nullptr;
		prev = nullptr;
	}
};

class DoublyLinkedList {
private:
	Node* head;
	Node* tail;
public:
	DoublyLinkedList() {
		head = nullptr;
		tail = nullptr;
	}

	//Добавить в начало
	void Peremest_Vpered(int value) {
		Node* Da = new Node(value);
		if (head == nullptr) {
			head = tail = Da;
		}
		else {
			Da->next = head;
			head->prev = Da;
			head = Da;
		}
	}

	//Добавить в конец списка
	void Peremest_Nazad(int value) {
		Node* Da = new Node(value);
		if (tail == nullptr) {
			tail = head = Da;
		}
		else {
			tail->next = Da;
			Da->prev = tail;
			tail = Da;
		}
	}

	//Удалить элемент с начала списка
	void Del_v_Nachal() {
		if (head == nullptr) {
			cout << "Список пуст\n";
			return;
		}
		Node* Temp = head;
		head = head->next;
		if (head != nullptr) {
			head->prev = nullptr;
		}
		else {
			tail = nullptr;
		}
		delete Temp;
	}

	//Удалить элемент с конца списка
	void Del_v_Konce() {
		if (tail == nullptr) {
			cout << "Список пуст\n";
			return;
		}
		Node* Temp = tail;
		tail = tail->prev;
		if (tail != nullptr) {
			tail->next = nullptr;
		}
		else {
			head = nullptr;
		}
		delete Temp;
	}

	//Отобразить список
	void Display() {
		Node* Etot = head;
		if (Etot == nullptr) {
			cout << "Список пуст\n";
			return;
		}

		cout << "Список: ";
		while (Etot != nullptr) {
			cout << Etot->data << " ";
			Etot = Etot->next;
		}
		cout << "\n";
	}

	//Сортировка
	void Sort() {
		if (head == nullptr && tail == nullptr) {
			cout << "Список пуст\n";
			return;
		}

		bool swapped;

		do {
			swapped = false;
			Node* Etot = head;

			while (Etot->next)
			{
				if (Etot->data > Etot->next->data) {

					int temp = Etot->data;
					Etot->data = Etot->next->data;
					Etot->next->data = temp;

					swapped = true;
				}
				Etot = Etot->next;
			}
		} while (swapped);

	}

	//Удаление дупликатов
	void Del_Duplicates() {
		for (Node* i = head; i != nullptr; i = i->next) {

			Node* j = i->next;

			while (j != nullptr) {

				if (j->data == i->data) {

					Node* temp = j;

					if (j->next != nullptr)
						j->next->prev = j->prev;

					if (j->prev != nullptr)
						j->prev->next = j->next;

					if (j == tail)
						tail = j->prev;

					j = j->next;

					delete temp;
				}
				else {
					j = j->next;
				}
			}
		}
	}
};


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	DoublyLinkedList list;
	int vibor, value;

	do
	{
		cout << "Меню \n"
			"1. Добавить элемент в начало\n"
			"2. Добавить элемент в конец\n"
			"3. Удалить элемент c начало\n"
			"4. Удалить элемент с конца\n"
			"5. Отобразить список\n"
			"6. Сортировать список\n"
			"7. Удалить дубликаты\n"
			"8. Выйти\n\n"
			"Выберите действие: ";

		cin >> vibor;

		switch (vibor)
		{
		case 1:
			cout << "Введите значение ";
			cin >> value;
			list.Peremest_Vpered(value);
			break;

		case 2:
			cout << "Введите значение ";
			cin >> value;
			list.Peremest_Nazad(value);
			break;

		case 3:
			list.Del_v_Nachal();
			break;

		case 4:
			list.Del_v_Konce();
			break;

		case 5:
			list.Display();
			break;

		case 6:
			list.Sort();
			break;
		case 7:
			list.Del_Duplicates();
			cout << "Дубликаты удалены\n";
			break;
		}


	} while (vibor != 8);
}