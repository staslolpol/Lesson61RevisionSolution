// Task 02 [The arithmetic mean of non-zero elements]
// Среднее арифметическое ненулевых элементов
//
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет среднее арифметическое ненулевых 
// элементов вектора.
#include "logic.h"
double calculate_arithmetical_mean_of_nonzero_elements(int* array, int size) {
	double avg = 0;
	int couter = 0;


	if (size <= 0 || array == nullptr) {
		return 0;
	}

	for (int i = 0; i < size; i++)
	{
		if (*(array) != 0) {
			avg += *(array);
			couter++;
		}
		
	}

	if (couter == 0) {
		return 0;
	}


	return avg / couter;
}