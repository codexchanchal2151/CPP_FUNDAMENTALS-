#include <iostream>
#include <cstring>
using namespace std;
bool ispalindrome(const char* str){
 const char* start = str;
const char* end = str + strlen(str)
while (start < end)
{  if (*start != *end)
{  return false;
}
return true;
}
start++;
end--
}
return true;
}
int main(){ 
char str[100];
cout<< "enter a word:";
cin>> str;
 if (ispalindrome(str)){
cout << str << "is a palindrome."<<endl;
} else
{
cout << str << "is not a palindrome"<< endl;
}
return 0;
}
