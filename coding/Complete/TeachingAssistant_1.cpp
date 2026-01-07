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
    void inputtAddress(){
        cout<<"Input Address : ";
        cin>>province;
        cin>>town;
    }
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
    void inputDate(){
        cout<<"Input Date :";
        cin>>day;
        cin>>month;
        cin>>year;
    }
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
        char temp[30];
        cout<<"Input Idperson : ";
        cin>>ot.idperson;
        cout<<"Input Name : ";
        cin>>temp;
        ot.setNamePerson(temp);
        ot.address.inputtAddress();
        ot.data.inputDate();
        return ip;
    }
    virtual Person& operator=(const Person &p) {
    if (this == &p) return *this;

    if (name) {
        delete[] name;
    }

    if (p.name) {
        name = new char[strlen(p.name) + 1];
        strcpy(name, p.name);
    } else {
        name = 0; 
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
            name = 0;
        }
    }    
    void setNamePerson(const char *n) {        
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

    virtual void showPerson(){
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
    char * subject;
    string university;
    public:
        Teacher(){setTeacher(0,0,"empty");}
        Teacher(int idteacher,const char * sub,string university){setTeacher(idteacher,sub,university);}
        Teacher(int idperson, char * n, int day, int month, int year, string province, string town, 
            int idteacher, char * sub, string university) :Person(idperson, n, day, month, year, province, town){
            setTeacher(idteacher,sub,university);
    }
        Teacher(const Teacher & bp):Person(bp){
            idteacher = bp.idteacher; 
            university = bp.university;
            if(bp.subject){
                subject = new char[strlen(bp.subject)+1];
                strcpy(subject,bp.subject);
                }
                else {subject = 0;}
            }
        friend istream& operator>>(istream& ip,Teacher & te){ //ostrem
                char temp[50];
                cin>>te.university;
                cin>>te.idteacher;
                cin>>temp;
                cin >>(Person&)te;
                te.setSubject(temp);
                return ip;
            }
        friend ostream& operator<<(ostream& op,Teacher & te){ //ostrem
            te.showTeacher();
            return op;
        }
        void asssignWithoutperson(const Teacher &tea){
                idteacher = tea.idteacher;            
                university = tea.university;
                delete [] subject;
                if(tea.subject){
                    subject = new char[strlen(tea.subject)+1];
                    strcpy(subject,tea.subject);
                }
                else {subject = 0;}
            }
        Teacher& operator=(const Teacher &tea) {//assign
            if(this ==&tea){return *this;}
            idteacher = tea.idteacher;            
            university = tea.university;
            delete [] subject;
            if(tea.subject){
                subject = new char[strlen(tea.subject)+1];
                strcpy(subject,tea.subject);
            }
            else {subject = 0;}
            Person::operator=(tea);
            return *this;
        }
        
        ~Teacher(){
            delete [] subject;
            cout<<"Bye Teacher "<<endl; }
        
        void setTeacher(int idteacher,const char *sub,string university){
            this->idteacher = idteacher;
            this->university = university;
            if(subject)delete [] subject;
            subject = new char[strlen(sub)+1];
            strcpy(subject,sub);
        }
        void setIdteacher(int idteacher){this->idteacher = idteacher;}
        void setSubject(const char * sub){
            if(subject) delete[] subject;
            subject = new char[strlen(sub) + 1];
            strcpy(subject, sub);
        }
        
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
        void showWithoutPerson() {
            cout<<"     Teacher      "<<endl;
            cout<<"Subject : "<<subject<<endl;
            cout<<"university : "<<university<<endl;
            cout<<"ID Teacher : "<<idteacher<<endl;
        }
};

class Student:virtual public Person{
    int idstudent,grade;
    char * universityat;
    public:
        Student(){setStudent(0,0,0);}
        Student(int idstudent,int grade,const char * uni){setStudent(idstudent,grade,uni);}
        Student(int idperson,const char * n, int day, int month, int year, string province, string town, 
            int idstudent, int grade, const char * uni):Person(idperson, n, day, month, year, province, town) {
                setStudent(idstudent,grade,uni);
    }

    Student(const Student & bp):Person(bp){
        idstudent = bp.idstudent; 
        grade = bp.grade;          
        if(bp.universityat){
            universityat = new char[strlen(bp.universityat)+1];
            strcpy(universityat,bp.universityat);
            }
            else {universityat = 0;}
        }
    friend istream& operator>>(istream& ip,Student & te){ //ostrem
            char temp[80];
            cin>>te.idstudent;
            cin>>te.grade;
            cin>>temp;
            cin >>(Person&)te;
            te.setUniversityat(temp);
            return ip;
        }
    friend ostream& operator<<(ostream& op,Student & te){ //ostrem
        te.showStudent();
        return op;
    }
    void asssignWithoutperson(const Student &tea){        
        idstudent = tea.idstudent;  
        grade = tea.grade;          
        delete [] universityat;
        if(tea.universityat){
            universityat = new char[strlen(tea.universityat)+1];
            strcpy(universityat,tea.universityat);
        }
        else {universityat = 0;}
    }
    Student& operator=(const Student &tea) {//assign
        if(this ==&tea){return *this;}
        idstudent = tea.idstudent;  
        grade = tea.grade;          
        delete [] universityat;
        if(tea.universityat){
            universityat = new char[strlen(tea.universityat)+1];
            strcpy(universityat,tea.universityat);
        }
        else {universityat = 0;}
        Person::operator=(tea);
        return *this;
    }

        ~Student(){cout<<"Bye Student "<<endl; 
        delete [] universityat;}

        void setStudent(int idstudent,int grade,const char * uni){
            this->idstudent = idstudent;
            this->grade =grade;
            if(universityat){delete []universityat;}
            if(uni){
                universityat = new char[strlen(uni)+1];
                strcpy(universityat,uni);
            }
            else{universityat = 0;}
        }
        void setIdstudent(int idstudent){this->idstudent = idstudent;}
        void setgrade(int grade){this->grade =grade;}
        void setUniversityat(const char *uni){
            if(universityat)delete [] universityat;
            if(uni){
                universityat = new char[strlen(uni)+1];
                strcpy(universityat,uni);
            }
            else {universityat = 0;}
        }
        
        int getIdstudent(){return this->idstudent;}
        int getGrade(){return this->grade;}
        char getUnivercityat(){return *universityat;}

        void showStudent(){
            cout<<"     Student      "<<endl;
            cout<<"Idstudent : "<<idstudent<<endl;
            cout<<"University at : "<<universityat<<endl;
            cout<<"Grade at : "<<grade<<endl;
            showPerson();
        }
        void showWithoutPerson() {
            cout<<"     Student      "<<endl;
            cout<<"Idstudent : "<<idstudent<<endl;
            cout<<"University at : "<<universityat<<endl;
            cout<<"Grade at : "<<grade<<endl;
        }
};
class TeachingAssistant : public Student , public Teacher{
    private : 
    char * supervisor;
    string responsibilities;
    public :
    TeachingAssistant(){supervisor = nullptr,responsibilities = " ";} 
    TeachingAssistant(const char *super, string responsibilities,
        int idperson, const char *n, int day, int month, int year,
        string province, string town, int idstudent, int grade, 
        const char *uni, int idteacher, const char *sub, string university)
        : Person(idperson, n, day, month, year, province, town), 
          Teacher(idteacher, sub, university), 
          Student(idstudent, grade, uni) 
    {
        setTeachingAssistant(super, responsibilities);
    }
    
       void setTeachingAssistant(const char* super,string resp){
        responsibilities = resp;
        if(supervisor)delete[]supervisor;
        if(super){
            supervisor = new char[strlen(super)+1];
            strcpy(supervisor,super);
        }
        else{supervisor = 0;}
       }
       void setSupervisor(const char* super){
        if(supervisor)delete[]supervisor;
        if(super){
            supervisor = new char[strlen(super)+1];
            strcpy(supervisor,super);
        }
        else{supervisor = 0;}
       }
       TeachingAssistant(const TeachingAssistant & b): Student(b),Teacher(b),Person(b) {
        responsibilities = b.responsibilities;
        if(b.supervisor){
            supervisor = new char[strlen(b.supervisor)+1];
            strcpy(supervisor,b.supervisor);
        }
        else{supervisor = 0;}
    }
        friend ostream& operator<<(ostream& op,TeachingAssistant & a){ //ostrem
            a.showTeacing();
            return op;
        }
        friend istream& operator>>(istream& ip,TeachingAssistant & te){ //istrem
            char temp[50];
            cin>>temp;
            cin>>te.responsibilities;
            te.setSupervisor(temp);
            ip >>(Person&)te;
            ip >> (Teacher&)te;
            ip >> (Student&)te;

             return ip;
        }
       TeachingAssistant& operator=(const TeachingAssistant &c) {//assign
        if(this ==&c){return *this;}
        responsibilities = c.responsibilities;
        delete[]supervisor;
        if(c.supervisor){
            supervisor = new char[strlen(c.supervisor)+1];
            strcpy(supervisor,c.supervisor);
        }
        else{supervisor = NULL;}
        Person::operator=(c);
        Teacher::asssignWithoutperson(c);
        Student::asssignWithoutperson(c);
        return *this;
    }
       char getSuper(){return *supervisor;}
       string getRes(){return responsibilities;}
        void showTeacing(){
            Student::showWithoutPerson();
            Teacher::showWithoutPerson();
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
    cin>>t1;
    cout<<t1;
    cout<<t3;
    Student s1(548,"FET",13,5,2005,"F","Bankkok",554,9,"SPU"),s2(s1),s3;
    s3 = s1;
    cin>>s1;
    cout<<s1;
    cout<<s3;
    TeachingAssistant TA("Anoa","Support",546,"Anohida",1,5,2003,"B","Bankkok",123,9,"Ram",215,"Eng","SPU"),TA1(TA),TA2;
    TA2 = TA;
    cin>>TA;
    cout<<TA;
    cout<<TA2;
        return 0;

}