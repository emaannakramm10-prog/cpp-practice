#include <iostream>
#include <fstream>
using namespace std;

int main(){
    fstream write("delimiter.txt",ios::app);
    if(write.is_open()){
    string name,email,number;
    cout<<"enter name\n";
    getline(cin,name);
    cout<<"enter number\n";
cin>>number;
cin.ignore();
    cout<<"enter email\n";
    getline(cin,email);
write<<endl<<name<<"|"<<number<< "|" <<email;
write.close();    
}
else
cout<<"File could not be opened";


ifstream read("delimiter.txt",ios::in);
if(read.is_open()){
string name,number,email;
while(getline(read,name,'|'))
{
    getline(read,number,'|');
    getline(read,email);
    cout<<name<<" ";
    cout<<number<<" ";
    cout<<email<<" \n";
}}
else
cout<<"file couldnt be opened.";
read.close();
}