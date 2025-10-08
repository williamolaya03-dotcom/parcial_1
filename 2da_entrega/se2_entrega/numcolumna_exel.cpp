#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int titleToNumber(string columnTitle) {
        int result = 0;
        for (char c : columnTitle) {
            int value = c - 'A' + 1;     // Convertir letra a número (A=1, B=2, ..., Z=26)
            result = result * 26 + value; // Base 26 acumulada
        }
        return result;
    }
};

int main() {
    Solution sol;
    string columnTitle;

    cout << "Entrada: columnTitle = ";
    cin >> columnTitle;

    int resultado = sol.titleToNumber(columnTitle);
    cout << "Salida: " << resultado << endl;

    return 0;
}
