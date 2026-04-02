#include <iostream>
using namespace std;

class Notification {
public:
    virtual void send() const {
        cout << "Base notification" << endl;
    }

    void forward(Notification& item) const {
        cout << "Forwarding: ";
        item.send();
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

int main() {
    Notification manager;
    EmailNotification email;
    SmsNotification sms;

    manager.forward(email);
    manager.forward(sms);

    return 0;
}
