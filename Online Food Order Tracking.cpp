#include <iostream>
using namespace std;

class OrderStatus {
public:
    virtual void showStatus() {
        cout << "Order status unavailable" << endl;
    }
};

class Preparing : public OrderStatus {
public:
    void showStatus() override {
        cout << "Order is being prepared" << endl;
    }
};

class OutForDelivery : public OrderStatus {
public:
    void showStatus() override {
        cout << "Order is out for delivery" << endl;
    }
};

class Delivered : public OrderStatus {
public:
    void showStatus() override {
        cout << "Order has been delivered" << endl;
    }
};

int main() {
    OrderStatus* order_pointer;
    Preparing preparing;
    OutForDelivery out_for_delivery;
    Delivered delivered;

    order_pointer = &preparing;
    order_pointer->showStatus();

    order_pointer = &out_for_delivery;
    order_pointer->showStatus();

    order_pointer = &delivered;
    order_pointer->showStatus();

    return 0;
}
