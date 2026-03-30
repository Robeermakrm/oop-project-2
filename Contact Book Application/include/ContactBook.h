#ifndef CONTACTBOOK_H
#define CONTACTBOOK_H
#include <iostream>
#include <Contact.h>
#include <PhoneNumber.h>

using namespace std;


class ContactBook
{
private:
    Contact contacts [1000];
    int counter;
public:
    ContactBook()
    {
        counter=0;
    }
    void add_contact()
    {
        if(counter >= 1000)
        {
            cout << "Contact list is full!" << endl;
            return;
        }

        Contact c;
        c.information();
        contacts[counter] = c;
        counter++;

    }
    void delete_contact()
    {
        cout<<"please enter ID  to delete"<<endl;
        int x;
        cin>>x;
        int i;
        for( i=0; i<counter; i++)
        {
            if(x==contacts[i].get_ID())
            {
                contacts[i]=contacts[counter-1];
                counter--;
                cout<<"Contact deleted successfully" << endl;
                break;
            }
        }
        if(i==counter)
        {
            cout<<"ID is not found "<<endl;
        }
    }
    void serch_contact()
    {
        cout<<"please enter ID  to serch"<<endl;
        int x;
        cin>>x;
        int i;
        for( i=0; i<counter; i++)
        {
            if(x==contacts[i].get_ID())
            {
                contacts[i].print();
                break;
            }

        }
        if(i==counter)
        {
            cout<<"ID is not found "<<endl;
        }
    }

    void edit_contact()
    {
        cout<<"please enter ID  to edit countact"<<endl;
        int x;
        cin>>x;
        int i;
        for(  i=0; i<counter; i++)
        {
            if(x==contacts[i].get_ID())
            {
                contacts[i].information();
                break;
            }
        }
        if(i==counter)
        {
            cout<<"ID is not found "<<endl;
        }

    }
    void all_contacts()
    {
        for(int i=0; i<counter; i++)
        {
            contacts[i].print();
            cout << "----------------------" << endl;
        }
        if(counter == 0)
        {
            cout << "No contacts found!" << endl;
            return;
        }
    }

};

#endif // CONTACTBOOK_H
