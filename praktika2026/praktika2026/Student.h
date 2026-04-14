#pragma once
class Student
{
public:
	char name[50];
	int group;
	int marks[5];
	Student(const char* name, int group, int* matrs);
	Student();
	void print();
	double countAvrg();
};

