
#pragma once
template <class Sort>

void quickSort(Sort* arr, int left, int right) {
	if (left >= right) return;

	int k = (left + right) / 2;
	char x[50];
	strcpy_s(x, 50, arr[k]);

	int i = left;
	int j = right;

	do {
		while (i <= right && strcmp(arr[i], x) < 0) i++;
		while (j >= left && strcmp(arr[j], x) > 0) j--;

		if (i <= j) {
			char h[50];
			strcpy_s(h, 50, arr[i]);
			strcpy_s(arr[i], 50, arr[j]);
			strcpy_s(arr[j], 50, h);
			i++;
			j--;
		}
	} while (i <= j);

	if (left < j) 
		quickSort(arr, left, j);
	if (i < right) 
		quickSort(arr, i, right);
};

template <class Sort>

void insertSort(Sort* arr, int n) {
	for (int i = 1; i < n; i++) {
		char key[50];
		strcpy_s(key, 50, arr[i]);
		int j = i - 1;
		while (j >= 0 && strcmp(arr[j], key) > 0) {
			strcpy_s(arr[j + 1], 50, arr[j]);
			j--;
		}
		strcpy_s(arr[j + 1], 50, key);
	}
};


template <class Sort>
void selectSort(Sort* arr, int n) {
	for (int i = 0; i < n - 1; i++) {
		int min_idx = i;
		for (int j = i + 1; j < n; j++) {
			if (strcmp(arr[j], arr[min_idx]) < 0) {
				min_idx = j;
			}
		}
		if (min_idx != i) {
			char temp[50];
			strcpy_s(temp, 50, arr[i]);
			strcpy_s(arr[i], 50, arr[min_idx]);
			strcpy_s(arr[min_idx], 50, temp);
		}
	}
};

template <class Sort>
void shellSort(Sort* arr, int n) {
	for (int gap = n / 2; gap > 0; gap /= 2) {
		for (int i = gap; i < n; i++) {
			char temp[50];
			strcpy_s(temp, 50, arr[i]);
			int j;
			for (j = i; j >= gap && strcmp(arr[j - gap], temp) > 0; j -= gap) {
				strcpy_s(arr[j], 50, arr[j - gap]);
			}
			strcpy_s(arr[j], 50, temp);
		}
	}
}

template <class Sort> 
void bubbleSort(Sort* arr, int n) {
	for (int i = 0; i < n - 1; i++) {
		bool swapped = false;
		for (int j = 0; j < n - i - 1; j++) {
			if (strcmp(arr[j], arr[j + 1]) > 0) {
				char temp[50];
				strcpy_s(temp, 50, arr[j]);
				strcpy_s(arr[j], 50, arr[j + 1]);
				strcpy_s(arr[j + 1], 50, temp);
				swapped = true;
			}
		}
		if (!swapped) break;
	}
}

class BuiltinQsort {
private:
	static int compare(const void* a, const void* b) {
		return strcmp((const char*)a, (const char*)b);
	}

public:
	static void sort(char arr[][50], int n) {
		qsort(arr, n, 50, compare);
	}
};

template <class Sort>
void printNames(Sort* arr, int n) {
	for (int i = 0; i < n; i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}

template <class Sort>
void copyNames(char (*dest)[50], char (*src)[50], int n) {
	for (int i = 0; i < n; i++) {
		strcpy_s(dest[i], 50, src[i]);
	}
}


