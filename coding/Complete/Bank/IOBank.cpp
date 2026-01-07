#include <iostream>
#include<fstream>
#include <sstream>
#include <string>
#include "IOBank.h"
using namespace std;
void savefile(const string& number, const string& name, double money){
        ofstream outFile("BankAccount.txt", ios::app);
        outFile<<"Account Number : "<<number<<" | Name : "<<name<<" | Money : "<<money<<endl;
        outFile.close();
    }
       

void fixAccount(const string& Number, const string& name, double money, bool c){
    ifstream infile("BankAccount.txt");
ofstream outfile("temp.txt");
if (!infile || !outfile) {
    cerr << "Error: Unable to open file." << endl;
    return;
}
    string line;

while (getline(infile, line)) {
    if (line.find("Account Number : " + Number) != string::npos) {
        stringstream ss(line);
        string token;
        string n1, name1;
        double oldBalance;

        getline(ss, token, ':'); // "Account Number"
        getline(ss, n1, '|'); n1 = n1.substr(1);
        getline(ss, token, ':'); // "Name"
        getline(ss, name1, '|'); name1 = name1.substr(1);
        getline(ss, token, ':'); // "Money"
        ss >> oldBalance;

        if (c) {
            oldBalance += money;
        } else {
            oldBalance -= money;
        }

        outfile << "Account Number : " << Number << " | Name : " << name << " | Money : " << oldBalance << endl;
    } else {
        outfile << line << endl;
    }
}


    infile.close();
    outfile.close();

    remove("BankAccount.txt");                // ลบไฟล์เก่า
    rename("temp.txt", "BankAccount.txt");   // เปลี่ยนชื่อ temp เป็น accounts.txt
}
