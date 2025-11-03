#include <iostream>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

long long sumaRecursiva(const vector<long long>& arr, int n) {
    if (n <= 0) return 0LL;
    return arr[n - 1] + sumaRecursiva(arr, n - 1);
}

vector<long long> parseNumbersFromLine(const string& line) {
    vector<long long> out;
    istringstream iss(line);
    long long x;
    while (iss >> x) out.push_back(x);
    return out;
}

int main(int argc, char** argv) {
    vector<long long> nums;

    if (argc > 1) {
        for (int i = 1; i < argc; ++i) {
            try {
                long long v = stoll(string(argv[i]));
                nums.push_back(v);
            } catch (...) {
                cerr << "Argumento inválido: " << argv[i] << '\n';
                return 1;
            }
        }
    } else {

        cout << "Ingrese la cantidad de elementos (o presione Enter para introducir una línea de números): ";
        string line;
        if (!getline(cin, line)) {
            cerr << "Error leyendo entrada." << endl;
            return 1;
        }

        if (line.empty()) {
            cout << "Ingrese los números separados por espacios: ";
            if (!getline(cin, line)) {
                cerr << "Error leyendo números." << endl;
                return 1;
            }
            nums = parseNumbersFromLine(line);
        } else {
            try {
                int n = stoi(line);
                if (n < 0) {
                    cerr << "La cantidad no puede ser negativa." << endl;
                    return 1;
                }
                if (n == 0) {
                    cout << 0 << endl;
                    return 0;
                }
                nums.reserve(n);
                cout << "Ingrese " << n << " números separados por espacios o saltos de línea:\n";
                long long val;
                for (int i = 0; i < n; ++i) {
                    if (!(cin >> val)) {
                        cerr << "Entrada insuficiente o inválida." << endl;
                        return 1;
                    }
                    nums.push_back(val);
                }
            } catch (...) {
                nums = parseNumbersFromLine(line);
            }
        }
    }

    long long sum = sumaRecursiva(nums, static_cast<int>(nums.size()));
    cout << sum << endl;
    return 0;
}
