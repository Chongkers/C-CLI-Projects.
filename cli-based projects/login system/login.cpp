#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string username, password;
string usn, psw;
string choice;
string choice2;

// condition 1: log in

bool oplogin() 
{
    cout << "Enter Username" << endl;
    cin >> username;
    cout << "Enter Password" << endl;
    cin >> password;

    ifstream read(username +".txt");
    getline (read, usn);
    getline (read, psw);

    if(username == usn && password == psw) {
        return true;
    } else {
        return false;
    }

}


int main(){

    cout << "Welcome to User Management" << endl;
    cout << "Press [1] to login." << endl;
    cout << "Press [2] to register." << endl;
    cout << "Press [3] to exit." << endl;
    cin >> choice;

    if(choice == "1") {
        bool status = oplogin();
        if(!status) // false login
        {
            cout << "Invalid Login!" << endl;
            main();
            return 0;
        }
        else {
            cout << "Welcome back," << username << endl;
            cout << "[No new messages]" << endl;
            cout << endl;
            cout << "Press [1] to return to menu.";
            cout << endl;
            cout << "Press [2] to exit.";
            cin >> choice2;

            if(choice2 == "1"){
                main();
            } else if(choice2 == "2"){
                exit(0);
            }
            return 0;
        }
    } else if(choice == "2"){
        cout << "Registration" << endl;
    cout << "Enter username." << endl;
    cin >> username;
    cout << "Enter password." << endl;
    cin >> password;
    ofstream file;
    file.open(username+".txt");
    file << username << endl << password;
    file.close();
    cout << "Welcome," << username << endl;
    cout << endl;
            cout << "Press [1] to return to menu.";
            cout << endl;
            cout << "Press [2] to exit.";
            cin >> choice2;
            if(choice2 == "1"){
                main();
            } else if(choice2 == "2"){
                exit(0);
            }
            return 0;
    } else if (choice == "3"){
        exit(0);
    }

}