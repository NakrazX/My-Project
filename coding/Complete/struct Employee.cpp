#include<iostream>
#include<string>
using namespace std;
struct Employee
{
    string name ;
    string position ;
    float salary ;
    int year ;
};
void input(Employee employees[]){
    for (int i = 0 ; i < 5 ; i++){
        cout<<"name : ";
        cin.ignore();
        getline(cin,employees[i].name);
        cout<<"position : ";
        cin>>employees[i].position;
        cout<<"salary : ";
        cin>>employees[i].salary;
        cout<<"Year : ";
        cin>>employees[i].year;
    }
}

void process(const Employee employees[],int year[]){
    int atyear = 2024;
     for (int i = 0 ; i < 5 ; i++){
        year[i] = atyear-employees[i].year;
     }
}

void output( const Employee employees[],const int year[]){
    cout<<"Employees with more than 10 years of service:"<<endl;
     for (int i = 0 ; i < 5 ; i++){
            if(year[i]>10){
                cout<<employees[i].name<<"("<<employees[i].position<<") "<<" Years of service : "<<year[i]<<endl;
            }
     }
     cout<<endl;
     cout<<"Employee with the highest salary : "<<endl;
     int higt = 0;
     for (int i = 0 ; i < 5 ; i++){
        if(employees[i].salary>employees[higt].salary){
            higt = i ;
         }
}
      cout<<employees[higt].name<<"("<<employees[higt].position<<") "<<"Salary : "<<employees[higt].salary<<endl;
}
int main(){
    int year[5] = {0} ;
    Employee employees[5];

    input(employees);
    process(employees,year);   
    output(employees,year); 
    
    return 0 ;
}
