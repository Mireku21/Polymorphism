#include <iostream>
using namespace std;

class StorageBox {
private:
    int item_count;

public:
    StorageBox() : item_count(0) {}
    StorageBox(int items) : item_count(items) {}

    StorageBox operator/(int divisor) {
        StorageBox result;
        result.item_count = item_count / divisor;
        return result;
    }

    int getItemCount() const {
        return item_count;
    }
};

int main() {
    int items, divisor;
    cin >> items >> divisor;

    StorageBox box1(items);
    StorageBox box2 = box1 / divisor;

    cout << "Items after division: " << box2.getItemCount() << endl;

    return 0;
}
