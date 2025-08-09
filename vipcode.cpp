#include <iostream>
#include <string>
using namespace std;

class Teacher{
//properties // attributes
private:
double salary;  

public:
Teacher(){
    dept = "computer science department";
}
Teacher(string n,string d, string s, double sal){
    this->dept = d;
   this->name =n;
    this->salary =sal;
    this->subject =s;
}
string name;
string subject;
string dept;

//methods // member functions
void changeDept(string newDept){
    dept = newDept;
}

//setter functions
// void setSalary(double s){
//     salary = s;
// }
// //getter functions
// double getSalary(){
//     return salary;
// }

void getInfo(){
    cout << "name:" << name << endl;
    cout << " subject:" << subject << endl;
}
};
class Account
{
private:
    /* data hiding in encapsulation */
     string password;
     double balance;
public:
    string accountId;
    string username;
};
int main() {
    Teacher t1("shahid","computer ", "c++", 25000);
    // t1.name = "SHAHID";
    // t1.setSalary(25000);
    // cout << t1.name << endl;
    // cout << t1.getSalary() << endl;
    // cout << t1.dept << endl;
    Teacher t2(t1);

    t2.getInfo();

    return 0;
}



  