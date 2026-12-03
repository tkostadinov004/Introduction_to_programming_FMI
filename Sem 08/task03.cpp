#include <iostream>

void merge(const int* first, unsigned firstSize, const int* second, unsigned secondSize,
			int*& result, unsigned& resultSize) {
	if (!first || !second) {
		return;
	}

	resultSize = firstSize + secondSize;
	result = new int[resultSize];

	int i = 0, j = 0, k = 0;
	while (i < firstSize && j < secondSize) {
		if (first[i] <= second[j]) {
			result[k] = first[i];
			i++;
		}
		else {
			result[k] = second[j];
			j++;
		}
		k++;
	}
	while (i < firstSize) {
		result[k] = first[i];
		k++;
		i++;
	}
	while (j < secondSize) {
		result[k] = second[j];
		k++;
		j++;
	}
}

int* readArray(unsigned size) {
	int* result = new int[size];
	for (int i = 0; i < size; i++) {
		std::cin >> result[i];
	}
	return result;
}

int main() {
	unsigned firstSize;
	std::cin >> firstSize;
	int* first = readArray(firstSize);

	unsigned secondSize;
	std::cin >> secondSize;
	int* second = readArray(secondSize);

	int* result;
	unsigned resultSize;
	merge(first, firstSize, second, secondSize, result, resultSize);

	for (int i = 0; i < resultSize; i++) {
		std::cout << result[i] << " ";
	}
	delete[] result;
	delete[] first;
	delete[] second;
}
