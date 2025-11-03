#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int countVowelsRec(const string& s, size_t i) {
	if (i >= s.size()) return 0;

	char c = s[i];
	c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
	bool isVowel = (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
	return (isVowel ? 1 : 0) + countVowelsRec(s, i + 1);
}

int countVowels(const string& s) {
	return countVowelsRec(s, 0);
}

int main(int argc, char** argv) {
	string input;

	if (argc > 1) {
		input = string(argv[1]);
		for (int i = 2; i < argc; ++i) {
			input += ' ';
			input += argv[i];
		}
	} else {
		if (!getline(cin, input)) {
			cerr << "Error leyendo la entrada." << endl;
			return 1;
		}
	}

	int vowels = countVowels(input);
	cout << vowels << endl;
	return 0;
}
