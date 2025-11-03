#include <iostream>
#include <string>

using namespace std;
string reverseString(const string& s) {
    if (s.size() <= 1) return s;
    return reverseString(s.substr(1)) + s[0];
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
        if (!std::getline(cin, input)) {
            cerr << "Error leyendo la entrada." << endl;
            return 1;
        }
    }

    string inverted = reverseString(input);
    cout << inverted << endl;
    return 0;
}
