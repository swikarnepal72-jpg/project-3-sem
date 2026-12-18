#ifndef USERNAME_H
#define USERNAME_H

    

#include<iostream>
#include<fstream>
#include<string>
using namespace std;  
template <class T>  
class username{
    
    private:
        T username;
    public:
        void newuser(){
            
                cout << "Enter new username: ";
                cin >> username;
                ofstream file;
                file.open("username.txt", ios::app);
                file << username << endl;
                file.close();
                  }   
        void user(){
            cout << "Enter username: ";
            cin >> username;

            ifstream file;
            file.open("username.txt");
            if(!file){
                cout << "username not found!" << endl;
                return;
            }

            T storedUser;
            bool found = false;
            while(file >> storedUser){
                if(storedUser == username){
                    cout <<"username matched!"<<endl;
                    found = true;
                    break;
                }
            }
            if(!found){
                cout << "username not found!" << endl;
            }
        
}};
#endif
