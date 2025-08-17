#pragma once
#include <iostream>

template<typename T>
struct List
{
	List()
	{
		size = 0; // Инициализация размера списка
		head = nullptr; // Указатель на голову списка устанавливается в nullptr
	}

	~List()
	{
		clear(); // При удалении списка вызывается метод очистки
	}

	bool empty()
	{
		if (head == nullptr) return true; // Если голова списка указывает на nullptr, список пуст
		else return false;
	}

	void push_back(const T data)
	{
		try
		{
			if (&data == nullptr)
			{
				throw "данные не могут быть null"; // Проверяем, что данные не являются nullptr
			}

			if (empty())
			{
				head = new Node<T>(data); // Создаем новый узел и делаем его головой списка
				if (head == nullptr) // Проверяем успешность выделения памяти
				{
					throw "Не удалось выделить память";
				}
			}
			else
			{
				Node<T>* current = this->head;
				while (current->pnext != nullptr) // Переходим к последнему элементу списка
				{
					current = current->pnext;
				}

				current->pnext = new Node<T>(data); // Добавляем новый узел в конец списка
				if (current->pnext == nullptr) // Проверяем успешность выделения памяти
				{
					throw "Не удалось выделить память"; // В случае неудачи выбрасываем исключение
				}
			}
		}
		catch (const char* s)
		{
			std::cout << s << std::endl;
			return;
		}

		size++; // Увеличиваем размер списка
	}

	void remove(const T data)
	{
		Node<T>* current = head;
		Node<T>* previous = nullptr;
		while (current != nullptr) // Поиск узла с заданным значением
		{
			if (current->data == data)
			{
				if (previous != nullptr)
				{
					previous->pnext = current->pnext; // Удаление узла из списка
				}
				else
				{
					head = current->pnext;
				}
				delete current; // Освобождаем память, занимаемую узлом
				size--; // Уменьшаем размер списка
				break;
			}
			else
			{
				previous = current;
				current = current->pnext;
			}
		}
	}

	void clear()
	{
		while (!empty()) // Пока список не пуст
		{
			Node<T>* current = this->head; // Запоминаем текущую голову списка

			head = current->pnext; // Переходим к следующему элементу списка

			delete current; // Освобождаем память, занимаемую текущим узлом
		}
	}

	int getSize()
	{
		return size; // Возвращаем текущий размер списка
	}

	void swap(T one, T two)
	{
		Node<T>* first = head;
		Node<T>* second = head;
		while (first != nullptr)
		{
			if (first->data == one) break; // Поиск первого элемента для обмена
			else first = first->pnext;
		}
		while (second != nullptr)
		{
			if (second->data == two) break; // Поиск второго элемента для обмена
			else second = second->pnext;
		}
		if (first != nullptr && second != nullptr)
		{
			T temp = first->data; // Обмен значениями элементов
			first->data = second->data;
			second->data = temp;
		}
	}

	T& operator[](const int index)
	{
		if (index < 0 || index >= size)
		{
			throw std::out_of_range("Индекс вне диапазона");  // Проверяем, находится ли индекс в допустимом диапазоне
		}

		int count = 0;
		Node<T>* current = head;

		while (current != nullptr)
		{
			if (count == index) // Находим узел с указанным индексом
			{
				return current->data; // Возвращаем данные узла
			}
			current = current->pnext;
			count++;
		};

		throw std::logic_error("Неожиданная ошибка логики");
	}

private:
	template <typename T>
	struct Node // Структура узла списка
	{
		T data; // Данные
		Node* pnext; // Указатель на следующий узел

		Node(T data = T(), Node* pNext = nullptr) // Конструктор узла
		{
			this->data = data;
			this->pnext = pNext;
		}
	};

	int size; // Размер списка
	Node<T>* head; // Указатель на начало списка
};