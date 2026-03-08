#include <iostream>
#include <string>
using namespace std;


class Message {
private:
    string text;

public:
    Message() {
        text = "";
    }

    void setText(string t) {
        text = t;
    }

    string getText() const {
        return text;
    }

    virtual string toString() const {
        return text;
    }
};


class SMS : public Message {
private:
    string recipientContactNo;

public:
    void setRecipient(string num) {
        recipientContactNo = num;
    }

    string getRecipient() const {
        return recipientContactNo;
    }

    string toString() const {
        return "SMS To: " + recipientContactNo + " | Message: " + getText();
    }
};


class Email : public Message {
private:
    string sender;
    string receiver;
    string subject;

public:
    void setSender(string s) {
        sender = s;
    }

    void setReceiver(string r) {
        receiver = r;
    }

    void setSubject(string s) {
        subject = s;
    }

    string getSender() const {
        return sender;
    }

    string getReceiver() const {
        return receiver;
    }

    string getSubject() const {
        return subject;
    }

    string toString() const {
        return "Email From: " + sender +
               " To: " + receiver +
               " Subject: " + subject +
               " | Message: " + getText();
    }
};


bool ContainsKeyword(const Message& messageObject, const string& keyword) {

    if (messageObject.getText().find(keyword) != string::npos)
        return true;

    return false;
}


string encodeMessage(string msg) {

    for (int i = 0; i < msg.length(); i++) {

        if (msg[i] == 'Z')
            msg[i] = 'A';

        else if (msg[i] == 'z')
            msg[i] = 'a';

        else if (isalpha(msg[i]))
            msg[i] = msg[i] + 1;
    }

    return msg;
}

int main() {

    // SMS object
    SMS sms1;
    sms1.setRecipient("03001234567");
    sms1.setText("Hello friend");

    cout << sms1.toString() << endl;

    // Email object
    Email email1;
    email1.setSender("husnain@gmail.com");
    email1.setReceiver("teacher@gmail.com");
    email1.setSubject("Assignment");
    email1.setText("This is Java");

    cout << email1.toString() << endl;

    // Keyword Search
    if (ContainsKeyword(email1, "Java"))
        cout << "Keyword Found!" << endl;
    else
        cout << "Keyword Not Found!" << endl;

    // Encoding Test
    string encoded = encodeMessage(email1.getText());

    cout << "Original Message: " << email1.getText() << endl;
    cout << "Encoded Message: " << encoded << endl;

    return 0;
}
