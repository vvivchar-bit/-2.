#include <iostream>
using namespace std;

class Notification {
public:
    virtual void send() const {
        cout << "Base notification" << endl;
    }

    virtual ~Notification() = default;
};

class EmailNotification : public Notification {
public:
    void send() const override {
        cout << "Email notification sent" << endl;
    }
};

class SmsNotification : public Notification {
public:
    void send() const override {
        cout << "SMS notification sent" << endl;
    }
};

void processNotification(Notification* item) {
    item->send();
}

int main() {
    EmailNotification email;
    SmsNotification sms;

    processNotification(&email);
    processNotification(&sms);

    return 0;
}
