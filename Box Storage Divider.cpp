#include <iostream>
using namespace std;

class StorageBox
{
private:
    int item_count;

public:
    StorageBox()
    {
        item_count = 0;
    }

    StorageBox(int items)
    {
        item_count = items;
    }

    StorageBox operator/(int divisor)
    {
        StorageBox result_box;
        result_box.item_count = item_count / divisor;
        return result_box;
    }

    void display()
    {
        cout << "Items after division: " << item_count << endl;
    }
};

int main()
{
    int items, divisor;
    cin >> items >> divisor;

    StorageBox box1(items);
    StorageBox box2 = box1 / divisor;

    box2.display();

    return 0;
}
