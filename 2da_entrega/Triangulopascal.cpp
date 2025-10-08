#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> triangle(numRows);

        for (int i = 0; i < numRows; ++i) {
            triangle[i].resize(i + 1);
            triangle[i][0] = triangle[i][i] = 1;

            for (int j = 1; j < i; ++j) {
                triangle[i][j] = triangle[i - 1][j - 1] + triangle[i - 1][j];
            }
        }

        return triangle;
    }
};

int main() {
    Solution sol;
    int numRows;

    cout << "Entrada: numRows = ";
    cin >> numRows;

    vector<vector<int>> resultado = sol.generate(numRows);

    cout << "Salida: [";
    for (int i = 0; i < resultado.size(); ++i) {
        cout << "[";
        for (int j = 0; j < resultado[i].size(); ++j) {
            cout << resultado[i][j];
            if (j < resultado[i].size() - 1)
                cout << ",";
        }
        cout << "]";
        if (i < resultado.size() - 1)
            cout << ",";
    }
    cout << "]" << endl;

    return 0;
}

