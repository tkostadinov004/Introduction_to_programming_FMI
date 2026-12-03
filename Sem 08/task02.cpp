#include <iostream>

bool isLower(char c) {
	return c >= 'a' && c <= 'z';
}

unsigned countLower(const char* str) {
	unsigned count = 0;
	while (*str != '\0') {
		if (isLower(*str)) {
			count++;
		}
		str++;
	}
	return count;
}

bool isUpper(char c) {
	return c >= 'A' && c <= 'Z';
}

unsigned countUpper(const char* str) {
	unsigned count = 0;
	while (*str != '\0') {
		if (isUpper(*str)) {
			count++;
		}
		str++;
	}
	return count;
}

void filterCharacters(const char* str, char*& upper, char*& lower) {
	if (!str) {
		return;
	}

	unsigned lowerCount = countLower(str);
	unsigned upperCount = countUpper(str);
	upper = new char[upperCount + 1];
	lower = new char[lowerCount + 1];
	upper[upperCount] = lower[lowerCount] = 0;

	while (*str != '\0') {
		if (isLower(*str)) {
			*lower = *str;
			lower++;
		}
		else if (isUpper(*str)) {
			*upper = *str;
			upper++;
		}
		str++;
	}
	lower -= lowerCount;
	upper -= upperCount;
}

int main() {
	char* upper = nullptr;
	char* lower = nullptr;
	filterCharacters("aB123cdA", upper, lower);

	std::cout << upper << std::endl;
	std::cout << lower;

	delete[] upper;
	delete[] lower;
}
