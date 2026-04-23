#include <iostream>
using namespace std;

class BillCalculator {
public:
    int calculateBill(int burger_price, int pizza_price) {
        return burger_price + pizza_price;
    }

    double calculateBill(double food_total, double tax_rate) {
        return food_total + (food_total * tax_rate);
    }

    double calculateBill(double food_total, double tax_rate, double discount) {
        return (food_total + (food_total * tax_rate)) - discount;
    }
};

int main() {
    int burger_price, pizza_price;
    double tax_rate, discount;

    cin >> burger_price;
    cin >> pizza_price;
    cin >> tax_rate;
    cin >> discount;

    BillCalculator bill_calculator;
    int food_total = bill_calculator.calculateBill(burger_price, pizza_price);
    double total_with_tax = bill_calculator.calculateBill((double)food_total, tax_rate);
    double total_after_tax_discount = bill_calculator.calculateBill((double)food_total, tax_rate, discount);

    cout << "Food Total: " << food_total << endl;
    cout << "Total With Tax: " << total_with_tax << endl;
    cout << "Total After Tax and Discount: " << total_after_tax_discount << endl;

    return 0;
}
