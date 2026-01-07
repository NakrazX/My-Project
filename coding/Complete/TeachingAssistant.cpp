#include<iostream>
using namespace std;
class Address{
    string province,town;
    public:
    Address(){setAddress("Homeless","Homeless");}  
    Address(string province, string town) { setAddress(province, town); }
    Address(string province){ setAddress(province,"Homeless" ); }
    ~Address(){cout<<"Destroyed your home now :D"<<endl;}
    void setAddress(string province,string town){
        this->province = province;
        this->town = town;
        }
    void setProvince(string province){this->province = province;}
    void setTown(string town) { this->town = town; }
    string getProvince(){return this->province;}
    string getTown(){return this->town;}

    void showAddress(){
        cout<<"Province = "<<province<<"// Town = "<<town<<endl;
    }
};

class Date{
    int day,month,year;
    public:
    Date(){setDate(00,00,0000);}  
    Date(int day, int month, int year) { setDate(day, month, year); }
    Date(int day){setDate(day,00,0000);}
    Date(int day,int month){setDate(day,month,0000);}
    ~Date(){cout<<"Bye : DATA " <<endl;}

    void setDate(int day,int month,int year){
        this->day = day;
        this->month = month;
        this->year = year;
  }
    void setDay(int day){this->day = day;}
    void setMonth(int month){this->month = month;}
    void setYear(int year){this->year = year;}

    int getDay(){return this->day;}
    int getMonth(){return this->month;}
    int getYear(){return this->year;}
   
    void showData(){
        cout<<"Day : "<<this->day<<" Month : "<<this->month<<" Year : "<<this->year<<endl;
    }
};



class Person{
private:
  int idperson ;
  string name ;
  Date data;
  Address address;
public:
    Person(){setPerson(0,"noname",00,00,0000,"Homeless","nocity");}  
    Person(int idperson, string name , Date data ,Address address){
        setDatedata(data);
        setAddressDefult(address);
        setPerson1(idperson,name);
    }
    Person(int idperson,string name){setPerson(idperson,name,00,00,0000,"Homeless","nocity");}
    Person(int day, int month, int year, string province, string town){
        setPerson(0,"noname",day,month,year,province,town);
    }
    Person(int day, int month, int year){setPerson(0,"noname",day,month,year,"Homeless","nocity");}
    Person(string province, string town){setPerson(0,"noname",00,00,0000,province,town);}
    Person(int idperson,string name,int day, int month, int year, string province, string town){
        setPerson(idperson,name,day,month,year,province,town);
    }
    ~Person(){cout<<"Bye : "<<name<<" ID : "<<idperson<<endl;}
   void setPerson(int idperson, string name, int day, int month, int year, string province, string town) {
        this->idperson = idperson;
        this->name = name;
        this->data.setDate(day, month, year);
        this->address.setAddress(province, town);
    }
    void setPerson1(int idperson, string name) {
        this->idperson = idperson;
        this->name = name;
    }
    void setDatedata(Date data){
        this->data = data;
    }
    void setAddressDefult(Address Address){
         this->address = address;
    }
    void setDateAdd(int day,int month,int year,string province,string town){
        this->data.setDate(day,month,year);
        address.setAddress(province,town);
    }
    void setIDp(int idperson){this->idperson = idperson;}
    void setNamep(string name){this->name = name;}
    void setDatep(int day,int month,int year){this->data.setDate(day,month,year);}
    void setAdd(string province,string town){
        address.setAddress(province,town);
    }

    Date getDateP() {return this->data;}
    Address getAdd(){return this->address;}
    int getIDp(){return this->idperson;}
    string getNamep(){return this->name;}

    void showPerson(){
        cout<<"     Person      "<<endl;
        cout<<"Name : "<<this->name<<endl;
        cout<<"ID Perosn : "<<this->idperson<<endl;
        cout<<"Data : ";
        data.showData();
        cout<<"Address : ";
        address.showAddress();
    }
};

class Teacher:virtual public Person{
    int idteacher;
    string subject,university;
    public:
        Teacher(){setTeacher(0,"empty","empty");}
        Teacher(int idteacher,string subject,string university){setTeacher(idteacher,subject,university);}
        Teacher(int idperson, string name, int day, int month, int year, string province, string town, 
            int idteacher, string subject, string university) :Person(idperson, name, day, month, year, province, town){
        this->idteacher = idteacher;
        this->subject = subject;
        this->university = university;
    }
        ~Teacher(){cout<<"Bye Teacher "<<endl; }
        
        void setTeacher(int idteacher,string subject,string university){
            this->idteacher = idteacher;
            this->subject =subject;
            this->university = university;
        }
        void setIdteacher(int idteacher){this->idteacher = idteacher;}
        void setSubject(string subject){this->subject =subject;}
        void setUnivercity(string university){this->university = university;}
        
        int getIdteacher(){return this->idteacher;}
        string getSubject(){return this->subject;}
        string getUnivercity(){return this->university;}

        void showTeacher(){
            cout<<"     Teacher      "<<endl;
            cout<<"Subject : "<<subject<<endl;
            cout<<"university : "<<university<<endl;
            cout<<"ID Teacher : "<<idteacher<<endl;
            showPerson();
        }

};

class Student:virtual public Person{
    int idstudent,grade;
    string universityat;
    public:
        Student(){setStudent(0,0,"empty");}
        Student(int idstudent,int grade,string universityat){setStudent(idstudent,grade,universityat);}
        Student(int idperson, string name, int day, int month, int year, string province, string town, 
            int idstudent, int grade, string universityat):Person(idperson, name, day, month, year, province, town) {
        this->idstudent = idstudent;
        this->grade = grade;
        this->universityat = universityat;
    }
        ~Student(){cout<<"Bye Student "<<endl; }

        void setStudent(int idstudent,int grade,string universityat){
            this->idstudent = idstudent;
            this->grade =grade;
            this->universityat = universityat;
        }
        void setIdstudent(int idstudent){this->idstudent = idstudent;}
        void setgrade(int grade){this->grade =grade;}
        void setUniversityat(string universityat){this->universityat = universityat;}
        
        int getIdstudent(){return this->idstudent;}
        int getGrade(){return this->grade;}
        string getUnivercityat(){return this->universityat;}

        void showStudent(){
            cout<<"     Student      "<<endl;
            cout<<"Idstudent : "<<idstudent<<endl;
            cout<<"University at : "<<universityat<<endl;
            cout<<"Grade at : "<<grade<<endl;
            showPerson();
        }
};
class TeachingAssistant : public Student , public Teacher{
    private : 
    string supervisor;
    string responsibilities;
    public :
    TeachingAssistant(){supervisor = "mot have",responsibilities = " ";} 
    TeachingAssistant(string supervisor,string responsibilities,int idperson, string name, int day, int month, int year, string province, string town, 
        int idstudent, int grade, string universityat,int idteacher,string subject,string university):Teacher(idteacher,subject,university),Student(idstudent,grade,universityat),Person(idperson,name,day,month,year,province,town){setTeachingAssistant(supervisor,responsibilities);}
       void setTeachingAssistant(string super,string resp){
        supervisor = super ;
        responsibilities = resp;
       }
       string getSuper(){return supervisor;}
       string getRes(){return responsibilities;}
        void showTeacing(){
            showStudent();
            showTeacher();
            cout<<"Supervisor is : "<<supervisor<<endl;
            cout<<"Responsibilities is : "<<responsibilities<<endl;
        }
};
int main(){
    TeachingAssistant s1;
    s1.setTeachingAssistant("Doreme","Support");
    s1.showTeacing();
    TeachingAssistant p1("Doreamon","Support",1234,"Nobita",8,02,1999,"Bankkok","Bankkok",4321,01,"SPU",42132,"MATH","SPU");
    p1.showTeacing();
    cout<<p1.getRes()<<" "<<p1.getSuper()<<endl;
        return 0;

}