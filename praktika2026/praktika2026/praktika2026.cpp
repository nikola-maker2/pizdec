#include <cstdlib>
#include <stdio.h>
#include <cstring>
#include <iostream>
#include "Student.h"
#include "quickSort.h"
template <class Sort>




//bool compInt(int a, int b) { return a > b; }



//bool compStudent(Student a, Student b)
//{
//	return a.marks > b.marks;
//}
//
//int compStudentName(const void* a, const void* b)
//{
//	char* pa = (char*)a;
//	char* pb = (char*)b;
//	/*char* pa1 = *pa;
//	char* pb1 = *pb;*/
//	return strcmp(pa, pb);
// }


int main() {
	char names[8][50] = {
		"Gubkin", "Pushkin", "Elcin", "Karlov", "Glaus", "Putin", "Elkin", "Bulkin"
	};
	int all_marks[8][5] = {
	{ 5, 4, 5, 4, 5 },
	{ 3, 4, 2, 4, 5 },
	{ 2, 3, 4, 5, 2 },
	{ 4, 4, 4, 4, 4 },
	{ 3, 4, 3, 4, 5 },
	{ 3, 4, 5, 4, 5 },
	{ 3, 3, 4, 5, 3 },
	{ 4, 4, 3, 4, 2 }
	};

	std::cout << "Original array:\n";
	printNames(names, n);
	std::cout << std::endl;

	
	char arr[8][50];

	
	copyNames(arr, names, n);
	selectSort(arr, n);
	std::cout << "Selection Sort:\n";
	printNames(arr, n);

	
	copyNames(arr, names, n);
	insertSort(arr, n);
	std::cout << "Insertion Sort:\n";
	printNames(arr, n);

	
	copyNames(arr, names, n);
	bubbleSort(arr, n);
	std::cout << "Bubble Sort:\n";
	printNames(arr, n);

	
	copyNames(arr, names, n);
	quickSort(arr, n);
	std::cout << "Quick Sort custom:\n";
	printNames(arr, n);

	
	copyNames(arr, names, n);
	shellSort(arr, n);
	std::cout << "Shell Sort:\n";
	printNames(arr, n);

	return 0;
}