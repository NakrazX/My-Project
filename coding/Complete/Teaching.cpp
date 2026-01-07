#include<iostream>
#include <cstring>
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
  char *name ;
  Date data;
  Address address;
public:
    Person(){setPerson(0,0,00,00,0000,"Homeless","nocity");}  
    Person(int idperson,const char* n , Date data ,Address address){
        setDatedata(data);
        setAddressDefult(address);
        setPerson1(idperson,n);
    }
    Person(int idperson,const char* n){setPerson(idperson,n,00,00,0000,"Homeless","nocity");}
    Person(int day, int month, int year, string province, string town){
        setPerson(0,"noname",day,month,year,province,town);
    }
    Person(int day, int month, int year){setPerson(0,"noname",day,month,year,"Homeless","nocity");}
    Person(string province, string town){setPerson(0,"noname",00,00,0000,province,town);}
    Person(int idperson,const char * n,int day, int month, int year, string province, string town){
        setPerson(idperson,n,day,month,year,province,town);
    
    }
    Person(const Person &i){ //copycon
        setDatedata(i.data);
        setAddressDefult(i.address);
        idperson = i.idperson;
        if(i.name){
        name = new char[strlen(i.name)+1];
        strcpy(name,i.name);
        }
        else {name = 0;}
    }

    friend ostream& operator<<(ostream& op,Person & j){ //ostrem
        j.showPerson();
        return op;
    }
    friend istream& operator>>(istream& ip,Person &ot){ //istrem
        cin>>ot.name;
        return ip;
    }
    Person& operator=(const Person &p) {
    if (this == &p) return *this;

    if (name) {
        delete[] name;
    }

    if (p.name) {
        name = new char[strlen(p.name) + 1];
        strcpy(name, p.name);
    } else {
        name = nullptr; 
    }
    idperson = p.idperson;
    data = p.data;
    address = p.address;

    return *this;
}
    
    
   ~Person(){
       cout<<"Bye : "<<name<<" ID : "<<idperson<<endl;
        delete []name;
       
   }
   void setPerson(int idperson,const char* n, int day, int month, int year, string province, string town) {
        if(name){
            delete [] name;
        }
        if(n){
            name =new char[strlen(n)+1];
            strcpy(name,n);
        }
        else{name = 0;}
        this->idperson = idperson;
        this->data.setDate(day, month, year);
        this->address.setAddress(province, town);
    }
    void setPerson1(int idperson,const char *n) {
        this->idperson = idperson;
        
        if (name) {
            delete[] name;
        }
        if (n) {
            name = new char[strlen(n) + 1];
            strcpy(name, n);
        } else {
            name = nullptr;
        }
    }    
    void setDatedata(Date data){
        this->data = data;
    }
    void setAddressDefult(Address add){
         this->address = add;
    }
    void setDateAdd(int day,int month,int year,string province,string town){
        this->data.setDate(day,month,year);
        address.setAddress(province,town);
    }
    void setIDp(int idperson){this->idperson = idperson;}
    void setDatep(int day,int month,int year){this->data.setDate(day,month,year);}
    void setAdd(string province,string town){
        address.setAddress(province,town);
    }

    Date getDateP() {return this->data;}
    Address getAdd(){return this->address;}
    int getIDp(){return this->idperson;}
    char* getNamep(){return name;}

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
        Teacher(int idperson, char * n, int day, int month, int year, string province, string town, 
            int idteacher, string subject, string university) :Person(idperson, n, day, month, year, province, town){
        this->idteacher = idteacher;
        this->subject = subject;
        this->university = university;
    }
        Teacher(const Teacher & bp):Person(bp){
            idteacher = bp.idteacher;            
            subject  = bp.subject;
            university = bp.university;
        }
        friend ostream& operator<<(ostream& op,Teacher & te){ //ostrem
            te.showTeacher();
            return op;
        }
        Teacher& operator=(const Teacher &tea) {//assign
            if(this ==&tea){return *this;}
            idteacher = tea.idteacher;            
            subject  = tea.subject;
            university = tea.university;
            return *this;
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
        Student(int idperson, char * n, int day, int month, int year, string province, string town, 
            int idstudent, int grade, string universityat):Person(idperson, n, day, month, year, province, town) {
        this->idstudent = idstudent;
        this->grade = grade;
        this->universityat = universityat;
    }
        ~Student(){cout<<"Bye Student "<<endl; }
        Student(const Student & p):Person(p){
            idstudent = p.idstudent;
            grade = p.grade;
            universityat = p.universityat;
        }
        friend ostream& operator<<(ostream& op,Student & x){ //ostrem
            x.showStudent();
            return op;
        }
        Student& operator=(const Student &s) {//assign
            if(this ==&s){return *this;}
            Person::operator=(s);
            idstudent = s.idstudent;            
            grade = s.grade;
            universityat = s.universityat;
            return *this;
        }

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
    TeachingAssistant(){supervisor = "not have",responsibilities = " ";} 
    TeachingAssistant(string supervisor,string responsibilities,int idperson, char * n, int day, int month, int year, string province, string town, 
        int idstudent, int grade, string universityat,int idteacher,string subject,string university):Teacher(idteacher,subject,university),Student(idstudent,grade,universityat),Person(idperson,n,day,month,year,province,town){setTeachingAssistant(supervisor,responsibilities);}
       void setTeachingAssistant(string super,string resp){
        supervisor = super ;
        responsibilities = resp;
       }
       TeachingAssistant(const TeachingAssistant & b): Student(b),Teacher(b) {
        supervisor = b.supervisor;
        responsibilities = b.responsibilities;
       }
        friend ostream& operator<<(ostream& op,TeachingAssistant & a){ //ostrem
            a.showTeacing();
            return op;
        }
       TeachingAssistant& operator=(const TeachingAssistant &c) {//assign
        if(this ==&c){return *this;}
        supervisor = c.supervisor;
        responsibilities = c.responsibilities;
        Teacher::operator=(c);
        Student::operator=(c);
        return *this;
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
    Date d(11,02,2004);
    Address a("A","Bankkok");
    Person p(111,"Aphisit",d,a),p2(p),p3;
    p3 = p;
    cin>>p2;
    cout<<p3;
    cout<<p2;
    Teacher t1(231,"Anoa",12,12,1999,"A","Bankkok",251,"Eng","SPU"),t2(t1),t3;
    t3 =t1;
    cout<<t3;
    Student s1(548,"FET",13,5,2005,"F","Bankkok",554,9,"SPU"),s2(s1),s3;
    s3 = s1;
    cout<<s3;
    TeachingAssistant TA("Anoa","Support",546,"Anohida",1,5,2003,"B","Bankkok",123,9,"SPU",215,"Eng","SPU"),TA1(TA),TA2;
    TA2 = TA;
    cout<<TA2;
        return 0;

}