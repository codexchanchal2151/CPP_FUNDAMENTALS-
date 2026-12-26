#include <iostream>
using namespace std;
void printvalue(void*ptr, char type){
switch (type){
case 'i':
  cout<< " integer:" << *static_case<int*>(ptr)<< endl;
  break;
  case 'f':
   cout<< "float:" <<*static_cast<float*>(ptr)<< endl;
   break;
   case 'c':
    cout<< "char:"<< *staticcase chart*>(ptr)<< endl;
    break;
    default:
      cout<< "unknown type!"<<endl:
      }
  }
int main() {
int num = 42;
float pi= 3.14f;
char grade ='A';

 printvalue(&num,'i');
 printvalue(&pi,'f');
 printvalue(&grade,'c');

 return 0;
 }
 
