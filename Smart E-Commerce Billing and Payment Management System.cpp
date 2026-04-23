#include <iostream>
#include <string>
using namespace std;

class BillCalculator {
public:
    int calculateBill(int product_price, int shipping_charge) {
        return product_price + shipping_charge;
    }

    double calculateBill(double product_price, double tax_rate) {
        return product_price + (product_price * tax_rate);
    }

    double calculateBill(double product_price, double tax_rate, double discount) {
        return (product_price + (product_price * tax_rate)) - discount;
    }
};

class PaymentMethod {
protected:
    string customer_name;
    double amount;
    string transaction_id;

public:
    void setPaymentDetails(string name, double amt, string txn_id) {
        customer_name = name;
        amount = amt;
        transaction_id = txn_id;
    }

    void displayPaymentDetails() {
        cout << "----- PAYMENT DETAILS -----" << endl;
        cout << "Customer Name: " << customer_name << endl;
        cout << "Transaction ID: " << transaction_id << endl;
        cout << "Amount: " << amount << endl;
    }

    virtual void pay() = 0;
};

class UPIPayment : public PaymentMethod {
private:
    string upi_id;

public:
    void setUPI(string id) {
        upi_id = id;
    }

    void pay() override {
        cout << "Payment Method: UPI" << endl;
        cout << "UPI ID: " << upi_id << endl;
        cout << "UPI payment successful" << endl;
    }
};

class CardPayment : public PaymentMethod {
private:
    string bank_name;

public:
    void setBankName(string name) {
        bank_name = name;
    }

    void pay() override {
        cout << "Payment Method: Card" << endl;
        cout << "Bank Name: " << bank_name << endl;
        cout << "Card payment successful" << endl;
    }
};

class WalletPayment : public PaymentMethod {
private:
    string wallet_name;

public:
    void setWalletName(string name) {
        wallet_name = name;
    }

    void pay() override {
        cout << "Payment Method: Wallet" << endl;
        cout << "Wallet Name: " << wallet_name << endl;
        cout << "Wallet payment successful" << endl;
    }
};

int main() {
    string customer_name, upi_id, bank_name, wallet_name;
    int product_price, shipping_charge;
    double tax_rate, discount;

    getline(cin, customer_name);
    cin >> product_price;
    cin >> shipping_charge;
    cin >> tax_rate;
    cin >> discount;
    cin.ignore();
    getline(cin, upi_id);
    getline(cin, bank_name);
    getline(cin, wallet_name);

    BillCalculator calculator;

    int total_with_shipping = calculator.calculateBill(product_price, shipping_charge);
    double total_with_tax = calculator.calculateBill((double)product_price, tax_rate);
    double total_with_tax_discount = calculator.calculateBill((double)product_price, tax_rate, discount);

    cout << "----- BILL DETAILS -----" << endl;
    cout << "Customer Name: " << customer_name << endl;
    cout << "Total using product price and shipping: " << total_with_shipping << endl;
    cout << "Total using product price and tax: " << total_with_tax << endl;
    cout << "Total using product price, tax, and discount: " << total_with_tax_discount << endl;
    cout << endl;

    PaymentMethod* payment_pointer;

    UPIPayment upi;
    upi.setPaymentDetails(customer_name, total_with_tax_discount, "TXN1001");
    upi.setUPI(upi_id);

    CardPayment card;
    card.setPaymentDetails(customer_name, total_with_tax_discount, "TXN1002");
    card.setBankName(bank_name);

    WalletPayment wallet;
    wallet.setPaymentDetails(customer_name, total_with_tax_discount, "TXN1003");
    wallet.setWalletName(wallet_name);

    payment_pointer = &upi;
    payment_pointer->displayPaymentDetails();
    payment_pointer->pay();
    cout << endl;

    payment_pointer = &card;
    payment_pointer->displayPaymentDetails();
    payment_pointer->pay();
    cout << endl;

    payment_pointer = &wallet;
    payment_pointer->displayPaymentDetails();
    payment_pointer->pay();

    return 0;
}
