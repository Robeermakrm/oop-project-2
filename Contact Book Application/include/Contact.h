#ifndef CONTACT_H
#define CONTACT_H
#include <iostream>
#include <PhoneNumber.h>

using namespace std;


class Contact
{
private:
    int ID ;
    string name;
    string city;
    string email;
    PhoneNumber phones[4];
    int counter;
public:
    Contact()
    {

    }
    Contact(string name,string email,string city,int ID )
    {
        this->name=name;
        this->email=email;
        this->ID=ID;
        this->city=city;
    }
    void set_name(string name)
    {
        this->name=name;
    }
    void set_email(string email)
    {
        this->email=email;
    }
    void set_ID(int ID)
    {
        this->ID=ID;
    }
    void set_city(string city)
    {
        this->city=city;
    }
    string get_name()
    {
        return name;
    }
    string get_email()
    {
        return email;
    }
    string get_city()
    {
        return city;
    }
    int get_ID()
    {
        return ID;
    }
    void print()
    {
        cout<<"The name is : " <<name<<endl;
        cout<<"The email is : " <<email<<endl;
        cout<<"The city is : " <<city<<endl;
        cout<<"The ID is : " << ID<<endl;
        for(int i=0;i<counter;i++)
        {
            phones[i].print();
        }
    }
    void information()
    {
        cout << "please enter The name contact  "<<endl;
        cin>>name;
        cout << "please enter The email contact  "<<endl;
        cin>>email;
        cout << "please enter The city contact  "<<endl;
        cin>>city;
        cout << "please enter The ID contact  "<<endl;
        cin>>ID;
        cout<<"please enter a phone numper mine (1-4)"<<endl;
        cin>>counter;
        for(int i=0;i<counter;i++)
        {
            phones[i].information();
            cout<<"The contact is successfully"<<endl;
        }




    }





};

#endif // CONTACT_H
