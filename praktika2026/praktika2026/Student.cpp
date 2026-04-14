#include "Student.h"
#include <iostream>
#include <string.h>

Student::Student(const char* name, int group, int* matrs)
{
	strcpy_s(this->name, name);
	this->group = group;
	for (int i = 0; i < 5; i++)
		this->marks[i] = marks[i];
}

Student::Student()
{
}

//void Student::print()
//{
//	std::cout << name << " " << group << "\n";
//	for (int i = 0; i < 5; i++)
//		std::cout<<this->marks[i]<<" ";
//	std::cout << "\n";
//}

double Student::countAvrg()
{
	double s = 0;

	return s;
}
