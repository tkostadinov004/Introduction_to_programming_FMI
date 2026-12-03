#include <iostream>

bool isDigit(char c) {
	return c >= '0' && c <= '9';
}

unsigned countNonDigits(const char* str) {
	unsigned count = 0;
	while (*str != '\0') {
		if (!isDigit(*str)) {
			count++;
		}
		str++;
	}
	return count;
}

void skipNumber(const char*& str) {
	while (*str != '\0' && isDigit(*str)) {
		str++;
	}
}

unsigned countNumbers(const char* str) {
	unsigned count = 0;
	while (*str != '\0') {
		if (isDigit(*str)) {
			count++;
			skipNumber(str);
		}
		else {
			str++;
		}
	}
	return count;
}

char* censorNumbers(const char* str) {
	if (!str) {
		return nullptr;
	}

	unsigned resultSize = countNonDigits(str) + countNumbers(str);
	char* result = new char[resultSize + 1];
	result[resultSize] = 0;

	while (*str != '\0') {
		if (!isDigit(*str)) {
			*result = *str;
			str++;
		}
		else {
			*result = '*';
			skipNumber(str);
		}
		result++;
	}
	result -= resultSize;
	return result;
}

int main() {
	char* censored = censorNumbers("abc123h4b83");
	std::cout << censored;
	delete[] censored;
}
