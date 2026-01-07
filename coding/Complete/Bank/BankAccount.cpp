#include<iostream>
#include"IOBank.h"
using namespace std;
class BankAccount{
    string Account_Number,Owner_Name;
    double Balance;
    public:
    BankAccount(){Account_Number = "00000",Owner_Name = "No Name" ,Balance = 0;}
    BankAccount(string number,string name,double money){setBankAccount(number,name,money);}
    void setBankAccount(string number,string name,double money){
        Account_Number = number;
        Owner_Name = name;
        Balance = money;
        savefile(Account_Number,Owner_Name,Balance);
    }
    void setBalance(double money){
        Balance += money;
        fixAccount(Account_Number,Owner_Name,money,true);
    }
    void DEPOSIT(double money){Balance += money;
    fixAccount(Account_Number,Owner_Name,money,true);
    }
    void WITHDRAW(double money){ 
        if (money > Balance){
        cout<<"Your money not enougth"<<endl ;
        }
        else {
            Balance -=money;
            fixAccount(Account_Number,Owner_Name,money,false);
        }
    }
    void DISPLAY_INFO() const {
        cout << "Account Number is: " << Account_Number << endl;
        cout << "Owner Name is: " << Owner_Name << endl;
        cout << "Balance: " << Balance << endl;
    }
    string getName(){return Owner_Name;}
    double getBalance(){return Balance;}
    string getNumber(){return Account_Number;}
};
class SavingsAccount :public BankAccount{
    public: 
    void APPLY_INTEREST(){
        setBalance(getBalance() * 0.02); 
    }
};
class CheckingAccount : public BankAccount{
    public: 
    void Checking(double money){
        WITHDRAW(money+10);
        cout<<"WITHDRAW + Service charge : "<<money+10<<" BATH "<<endl;
        cout<<"Balance : "<<getBalance()<<" BATH"<<endl;
    }
};
class Bank {
    BankAccount *account;
    int account_number;
    public:
    Bank(){account = 0;} 
    Bank(int account_number){
        this->account_number = account_number;
        account = new BankAccount[account_number];
    }
   ~Bank(){delete[] account;}
    void setBankAccount(int index,string number,string name,double money){
        account[index].setBankAccount(number,name,money);
    }

    void Add_Account(string number,string name,double money){
        BankAccount* temp = new BankAccount[account_number + 1];
            for(int i = 0 ; i <account_number ;i++){
                temp[i] = account[i];
            }        
        temp[account_number].setBankAccount(number,name,money);
        account_number++;
        delete[] account;
        account = temp;
    }

    void FIND_ACCOUNT(string number){
        for (int i = 0; i < account_number; i++)
        {
            if(account[i].getNumber()==number){
                account[i].DISPLAY_INFO();
                break;
            }
        }
    }
    void SHOW_ALL_ACCOUNTS(){
        for (int i = 0; i < account_number; i++)
        {
            account[i].DISPLAY_INFO();
        }
        
    }
};
    int main() {
        // สร้างธนาคารและบัญชี
        Bank myBank(0);  // ไม่มีบัญชีเริ่มต้น
        myBank.Add_Account("12345", "John", 5000);
        myBank.Add_Account("67890", "Alice", 10000);
        
        myBank.SHOW_ALL_ACCOUNTS();
        
        SavingsAccount acc1;
        acc1.setBankAccount("11111", "Paul", 1000);
        acc1.APPLY_INTEREST();
        acc1.DISPLAY_INFO();
    
        CheckingAccount acc2;
        acc2.setBankAccount("22222", "Lily", 5000);
        acc2.Checking(1000);  // ถอน 1000 + ค่าธรรมเนียม 10 บาท
        acc2.DISPLAY_INFO();

        return 0;
    }
    