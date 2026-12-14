#include "Employee.h"													// Defines class Employee
#include "Map.h"														// Defines template Map<Key, Value>
#include "Book.h"
#include <iostream>
#include <string>

typedef unsigned int ID; 												// Identification number of employee
typedef Map<ID, Employee> Database; 									// Database of employees

using namespace std;

typedef Map<string, Book> Library;

void addEmployees(Database& database);
void modifyEmployees(Database& database);
void testDuplicateKey(Database& database);
void testMissingKey(Database& database);
void testConstFind(const Database& database);
void testLibrary();

int main() {
	Database database;
	addEmployees(database);

	Database newDatabase = database;									// Make a copy of database
	newDatabase.add(830505432, Employee("Ewa Nowak", "charwoman", 43));	// Add fourth employee
	modifyEmployees(newDatabase);

	cout << "Original database:" << endl << database << endl;
	cout << "Modified database:" << endl << newDatabase << endl;

	database = newDatabase;												// Update original database

	cout << "Database after the assignment:" << endl << database << endl;

	testDuplicateKey(database);
	testMissingKey(database);
	testConstFind(database);

	testLibrary();
};

void addEmployees(Database& database) {
	database.add(761028073, Employee("Jan Kowalski", "salesman", 28)); 	// Add first employee: name: Jan Kowalski, position: salseman, age: 28,
	database.add(510212881, Employee("Adam Nowak", "storekeeper", 54));	// Add second employee
	database.add(730505129, Employee("Anna Zaradna", "secretary", 32));	// Add third employee
}

void modifyEmployees(Database& database) {
	Employee* employeePtr;

	employeePtr = database.find(510212881);								// Find employee using its ID
	employeePtr->position = "salesman";									// Modify the position of employee
	
	employeePtr = database.find(761028073);								// Find employee using its ID
	employeePtr->age = 29;												// Modify the age of employee
}


void testDuplicateKey(Database& database) 
{
	cout << endl << "---Test Duplicate Key---" << endl;
	int sizeBefore = database.getSize();
	database.add(761028073, Employee("Marek Zielinski", "driver", 37));

	cout << "Duplicate key test:" << endl << database;
	cout << "Size before: " << sizeBefore << ", after: " << database.getSize() << endl << endl;
}


void testMissingKey(Database& database) 
{
	cout << "---Test Missing Key---" << endl;
	Employee* employeePtr = database.find(100);	
	if(employeePtr == nullptr)
	{
		cout << "TestMissingKey passed" << endl;
	}
	else
	{
		cout << "TestMissingKey failedd" << endl;
	}
	cout << endl;
}

void testConstFind(const Database& database)
{
	cout << "---Test Const Find---" << endl;
    const Employee* e = database.find(761028073);
    if(e != nullptr)
        cout << "Const find: " << *e << endl;
    // e->age = 50;
	cout << endl;
}


void testLibrary() 
{
	cout << "---Library test---" << endl;
	Library library;
	library.add("Lalka", Book("Boleslaw Prus", "novel", 680));
	library.add("Harry Potter", Book("J. K. Rowling", "fantasy", 240));
	library.add("Lalka", Book("Boleslaw Prus", "novel", 700));

	Book* bookPtr = library.find("Harry Potter");
	if (bookPtr != nullptr)
		bookPtr->borrowed = true;

	if (library.find("Hobbit") == nullptr)
		cout << "Book \"Hobbit\" not found" << endl;

	cout << "Library:" << endl << library << endl;
}