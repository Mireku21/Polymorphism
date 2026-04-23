#include <iostream>
using namespace std;

class BillCalculator
{
public:
    int calculateBill(int burger_price, int pizza_price)
    {
        return burger_price + pizza_price;
    }

    double calculateBill(double food_total, double tax_rate)
    {
        return food_total + (food_total * tax_rate);
    }

    double calculateBill(double food_total, double tax_rate, double discount)
    {
        return (food_total + (food_total * tax_rate)) - discount;
    }
};

int main()
{
    BillCalculator billCalculator;

    int burger_price, pizza_price;
    double tax_rate, discount;

    cin >> burger_price;
    cin >> pizza_price;
    cin >> tax_rate;
    cin >> discount;

    int food_total = billCalculator.calculateBill(burger_price, pizza_price);
    double total_with_tax = billCalculator.calculateBill((double)food_total, tax_rate);
    double total_after_tax_and_discount = billCalculator.calculateBill((double)food_total, tax_rate, discount);

    cout << "Food Total: " << food_total << endl;
    cout << "Total With Tax: " << total_with_tax << endl;
    cout << "Total After Tax and Discount: " << total_after_tax_and_discount << endl;

    return 0;
}
