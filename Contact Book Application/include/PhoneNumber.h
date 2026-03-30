#ifndef PHONENUMBER_H
#define PHONENUMBER_H
#include <iostream>

using namespace std;

class PhoneNumber
{
private:
    string phone;
    string type ;
public:
    PhoneNumber()
    {

    }
    PhoneNumber(string phone,string type )
    {
        this->phone=phone;
        this ->type=type;
    }
    void set_phone(string phone)
    {
        this->phone=phone;
    }
    void set_type(string type )
    {
        this->type=type;
    }
    string get_phone()
    {
        return phone;
    }
    string get_type()
    {
        return type;
    }
    void print()
    {
        cout<<"The phone is : "<<phone<<endl;
        cout<<"The type is : "<<type<<endl;
    }
    void information()
    {
        cout<<"please enter a phone : "<<endl;
        cin>>phone;
        cout<<"please enter type of phone (home,mobile,work)"<<endl;
        cin>>type;
    }

};

#endif // PHONENUMBER_H
