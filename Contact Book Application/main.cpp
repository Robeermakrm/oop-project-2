#include <iostream>
#include<PhoneNumber.h>
#include<Contact.h>
#include<ContactBook.h>

using namespace std;

int main()
{
ContactBook b;
int a;
do
{   cout<<"Please enter 0 To Exait "<<endl;
    cout<<"Please enter 1 To ADD contact"<<endl;
    cout<<"Please enter 2 To Delete contact"<<endl;
    cout<<"Please enter 3 To Serech contact"<<endl;
    cout<<"Please enter 4 To Edite contact"<<endl;
    cout<<"PLease enter 5 To print ALL contact "<<endl;
    cin>>a;
    system("cls");
    switch(a)
    {
    case 1:
        b.add_contact();
        break;
    case 2:
        b.delete_contact();
        break;
    case 3:
        b.serch_contact();
        break;
    case 4:
        b.edit_contact();
        break;
    case 5:
        b.all_contacts();
        break;
    }
    system("pause");
    system("cls");

}while(a!=0);

}

