#include <iostream>
#include <fstream>
using namespace std;

int main(){
    fstream file("app.txt",ios::app);
    string name;
   cout<<"\nEnter your name. \n";
cin>>name;
file<<name<<endl;
   cout<<"\nEnter your name. \n";
cin>>name;
file<<name<<endl;
   cout<<"\nEnter your name. \n";
cin>>name;
file<<name<<endl;
    return 0;
}