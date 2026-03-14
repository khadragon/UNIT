#include "mymodule.h"
#include <iostream>
#include <stdbool.h>
#include <math.h>
#include "prime.h"

using namespace std;

bool isEven(int number) {
	return number % 2 == 0;
}

bool IsPrimeAndEqualGreaterThanTen(int number) {
	// F : is_prime(number) T && (number >= 10) F
	// F : is_prime(number) F
	// T : is_prime(number) T && (number >= 10) T

	bool result = false;
	if (is_prime(number) && number >= 10) {
		result = true;
	}
	else 
	{
		result = false;
	}

	return result;
}

