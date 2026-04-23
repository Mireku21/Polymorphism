#include <iostream>
using namespace std;

class Notification {
public:
    virtual void sendMessage() {
        cout << "Sending General Notification" << endl;
    }
};

class EmailNotification : public Notification {
public:
    void sendMessage() override {
        cout << "Sending Email Notification" << endl;
    }
};

class SMSNotification : public Notification {
public:
    void sendMessage() override {
        cout << "Sending SMS Notification" << endl;
    }
};

int main() {
    Notification* notification_pointer;
    EmailNotification email;
    SMSNotification sms;

    notification_pointer = &email;
    notification_pointer->sendMessage();

    notification_pointer = &sms;
    notification_pointer->sendMessage();

    return 0;
}
