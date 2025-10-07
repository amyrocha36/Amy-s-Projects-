#include <iostream>
#include <string>
#include <fstream>


class LinkedList
{
private:

	// node class that holds the data and a pointer to the next node
	class node
	{
	public:
		// node variables
		node* next;
		std::string value;

		// node constructor
		node(std::string value)
		{
			this->value = value;
		}
	};

	// linked list variabled
	node* head = NULL;
	node* tail = NULL;

public:
	// a function linked to the class LinkedList that prints information about the author of the program
	std::string About()
	{
		std::string text = "Author: Amy Rocha\nClass: CSC 130\nAssignment: Manually create a linked list\n";
		text += "Note From Author: For transparency I have a couple things I want to mention: \n\t1) This is my first time learning and using Java\n";
		text += "\t2) I did use AI to help me figure out how to set up Java and how to resolve unfamiliar errors \n\t3) I love keeping things in sets of 3";
		return text;
	}


	// adds a node with the input value to the head of the linked list
	void AddHead(std::string value)
	{
		node* newNode = new node(value);

		// case 1: list is empty so assign new node to head as well as tail
		if (this->head == NULL)
		{
			this->head = newNode;
			this->tail = newNode;
		}

		// case 2: list is not empty so link current head with new node, then assign new node to head
		else
		{
			newNode->next = this->head;
			this->head = newNode;
		}
	}


	// adds a node with the input value to the tail of the linked list
	void AddTail(std::string value)
	{
		node* newNode = new node(value);

		// case 1: list is empty so assign new node to both head and tail
		if (this->tail == NULL)
		{
			this->head = newNode;
			this->tail = newNode;
		}

		// case 2: list is not empty so assign current tail next to new node and assign tail to new node
		else
		{
			this->tail->next = newNode;
			this->tail = newNode;
		}

	}


	// returns true if the list is empty and false if it is not empty
	bool IsEmpty()
	{
		bool empty = true;

		// if list is empty/head is not null then return false
		if (this->head != NULL)
		{
			empty = false;
		}

		return empty;
	}


	// Returns the contents of the linked list, from first to last, with each item separated by a NEW LINE not space.
	std::string ToList()
	{
		std::string result = "";
		node* current;
		int number;
		
		// assign current & number initialization values
		current = this->head;
		number = 1;

		// while the curent node is not null/ while there are more values in the list
		while (current != NULL)
		{
			// add value with formatting to result from list
			result += std::to_string(number) + ".   " + current->value + "\n";

			// advance to next node
			current = current->next;
			number += 1;
		}

		return result;
	}

};



int main()
{
	std::string californiaPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\california.txt";
	std::string halloweenPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\halloween calories.txt";
	std::string potterPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\harry potter.txt";
	std::string pokemonPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\pokemon.txt";
	std::string programmingPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\programming.txt";
	std::string softDrinksPath = "C:\\Users\\amyjr\\OneDrive\\Desktop\\LinkedListC++\\Test Files\\soft drinks.txt";




	LinkedList* list1 = new LinkedList;	// forwards list
	LinkedList* list2 = new LinkedList;	// backwards list


	std::string value;

	// try to open file if it already exists
	std::ifstream file;
	file.open(halloweenPath);

	// check if file is open
	if (!file.is_open())
	{
		std::cout << "No preexisting data" << std::endl;
	}


	// read file content into linked lists
	while (file.eof() == false)
	{
		std::getline(file, value);
		list1->AddTail(value);
		list2->AddHead(value);
	}


	// testing forward linked list, backwards linked list, empty linked list, and one element list
	LinkedList* list3 = new LinkedList;
	LinkedList* list4 = new LinkedList;

	list4->AddHead("Test");


	// linked list testing in this order (about, is empty, to list)

	std::cout << "testing list 1\n\n" << std::endl;
	std::cout << list1->About() << std::endl << std::endl;
	if (list1->IsEmpty())
	{
		std::cout << "List is empty\n" << std::endl;
	}
	else
	{
		std::cout << "List is not empty\n" << std::endl;
	}
	std::cout << list1->ToList() << std::endl << std::endl;


	std::cout << "testing list 2\n\n";
	std::cout << list2->About() << std::endl << std::endl;
	if (list2->IsEmpty())
	{
		std::cout << "List is empty\n" << std::endl;
	}
	else
	{
		std::cout << "List is not empty\n" << std::endl;
	}
	std::cout << list2->ToList() << std::endl << std::endl;

	std::cout << "testing list 3\n\n";
	std::cout << list3->About() << std::endl << std::endl;
	if (list3->IsEmpty())
	{
		std::cout << "List is empty\n" << std::endl;
	}
	else
	{
		std::cout << "List is not empty\n" << std::endl;
	}
	std::cout << list3->ToList() << std::endl << std::endl;


	std::cout << "testing list 4\n\n";
	std::cout << list4->About() << std::endl << std::endl;
	if (list4->IsEmpty())
	{
		std::cout << "List is empty\n" << std::endl;
	}
	else
	{
		std::cout << "List is not empty\n" << std::endl;
	}
	std::cout << list4->ToList() << std::endl << std::endl;

	
}
