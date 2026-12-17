#include <iostream>
#include <string>
using namespace std;
struct student {
string name ;
int rollno;
float marks;
};
int main(){
  student s11 = {"arav",101,88.5f};
  student* ptr = &s1;
  cout<< "before update:" << endl;
  cout << "name:"<< ptr-name<<endl;
  cout<<"roll no :"<< ptr->rollno<<endl;
  coutr<< "marks ",, ptr->marks<<endl;
  ptr->marks = 92.0f;
  cout << "\nAfter updating marks via pointer:" << endl;
    cout << "Name: " << s1.name << endl;
    cout << "Marks: " << s1.marks << endl;

    return 0;
}
