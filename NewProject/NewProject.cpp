#include <iostream>
using namespace std;
#include "Header.h"
#include "function.h"

int main()
{
	srand(time(0));
	setlocale(LC_ALL, "");
	uint size;
	Student* students;

	makeListStudents(students, size);
	for (uint i = 0; i < size; i++)
	{
		students[i] = createStudent();
	}
	showListStudents(students, size);
	deleteStudentFromListbyId(students, size, 0);
	showListStudents(students, size);
	searchStudentbyId(students, size,0);
	clear(students, size);

	return 0;
}