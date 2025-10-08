#include <iostream>
#include <vector>
#include <climits> // para INT_MAX
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int price : prices) {
            if (price < minPrice)
                minPrice = price;
            else if (price - minPrice > maxProfit)
                maxProfit = price - minPrice;
        }
        return maxProfit;
    }
};

int main() {
    Solution sol;
    int n;
    cout << "Ingrese el numero de dias: ";
    cin >> n;

    vector<int> prices(n);
    cout << "Ingrese los precios separados por espacio: ";
    for (int i = 0; i < n; ++i) cin >> prices[i];

    cout << "Salida: " << sol.maxProfit(prices) << endl;
    return 0;
}
