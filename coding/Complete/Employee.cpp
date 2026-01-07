#include <iostream>
#include<string>
using namespace std;
class employee{
private:
    string name;
    string company;
    int age;
public:
    void setname(string Name){
        name = Name;
    }
    string getname(string Name){
        return Name;
    }
    void setcompany(string Company){
        company = Company;
    }
    string getcompany(string Company){
        return Company;
    }
    void setage(int Age){
        age = Age;
    }
    int getage(int Age){
        return Age;
    }

    void IntroduceYourself(){
        cout<<"Name -"<<name<<endl;
        cout<<"Company -"<<company<<endl;
        cout<<"Age -"<<age<<endl;
    }
    employee(string name, string company, int age){
        this->name = name;
        this->company = company; 
        this->age = age;
    }
};
int main(){
    employee employee1 = employee("Saldina","Coding",25);
    employee1.IntroduceYourself();
}
