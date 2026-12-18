#if !defined(MAINLOGIN_H)
#define MAINLOGIN_H

#include <iostream>
#include <string>
#include "username.h"  
#include "password.h"
using namespace std;
 class mainlogin{
    public:
       void createAccount(){
            username<string> obj;
            obj.newuser();
            password<string> obj1;
            obj1.newpassword();
        }
         void userlogin(){
            username<string> obj;
            obj.user();
            password<string> obj1;
            obj1.password1();
        }
        void check(){
            cout<<"\n Welcome to the Login System\n";
            string c;
            cout<<"new or user: ";
            cin>>c;
            if(c=="new"){
                createAccount();
                userlogin();
            }
            else if(c=="user"){
                cout<<"user login \n";
                userlogin();
            }
            else{
                cout<<"Invalid option.\n";
            }
        }
       
       
    };
#endif // MAINLOGIN_H