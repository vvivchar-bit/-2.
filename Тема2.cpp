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

int main() {
    Notification* ptr = new EmailNotification();

    ptr->send();

    delete ptr;
    return 0;
}
