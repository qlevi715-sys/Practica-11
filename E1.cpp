#include <iostream>
#include <string>
#include <limits>

using namespace std;

static unsigned long long reverseHelper(unsigned long long n, unsigned long long rev) {
	if (n == 0ULL) return rev;
	unsigned long long last = n % 10ULL;
	return reverseHelper(n / 10ULL, rev * 10ULL + last);
}

long long reverseNumber(long long n) {
	if (n == 0LL) return 0LL;

	bool negative = (n < 0);

	unsigned long long absn;
	if (negative) {
		absn = static_cast<unsigned long long>(-(n + 1LL)) + 1ULL;
	} else {
		absn = static_cast<unsigned long long>(n);
	}

	unsigned long long revAbs = reverseHelper(absn, 0ULL);

	if (revAbs > static_cast<unsigned long long>(numeric_limits<long long>::max())) {
		return 0LL;
	}

	long long result = static_cast<long long>(revAbs);
	return negative ? -result : result;
}

int main(int argc, char** argv) {
	long long num = 0LL;

	if (argc > 1) {
		try {
			num = stoll(string(argv[1]));
		} catch (...) {
			cerr << "Argumento inválido. Use un entero." << endl;
			return 1;
		}
	} else {
		cout << "Ingrese un entero: ";
		if (!(cin >> num)) {
			cerr << "Entrada inválida." << endl;
			return 1;
		}
	}

	long long inverted = reverseNumber(num);
	cout << inverted << endl;

	return 0;
}
