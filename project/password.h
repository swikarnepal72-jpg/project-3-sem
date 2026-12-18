#ifndef PASSWORD_H
#define PASSWORD_H

    

#include<iostream>
#include<fstream>
#include<string>
using namespace std;  
template <class T>  
class password{
    
    private:
        T Password;
    public:
        void newpassword(){
            
                cout << "Enter new password: ";
                cin >> Password;
                ofstream file;
                file.open("password.bin", ios::binary | ios::app);
                file << Password << endl;
                file.close();
                  }   
        void password1(){
            cout << "Enter password: ";
            cin >> Password;

            ifstream file;
            file.open("password.bin", ios::binary);
            if(!file){
                cout << "password not found!" << endl;
                return;
            }

            T storedPassword;
            bool found = false;
            while(file >> storedPassword){
                if(storedPassword == Password){
                    cout <<"password matched!"<<endl;
                    found = true;
                    break;
                }
            }
            if(!found){
                cout << "password not found!" << endl;
            }
        
}};
#endif