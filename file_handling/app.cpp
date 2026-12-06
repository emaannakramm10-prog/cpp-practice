#include <iostream>
#include <fstream>
using namespace std;

int main(){
    fstream file("app.txt",ios::app);
    if(!file.is_open()){
        cout<<"file not opened.";
        return 1;
    }
    string name;
    int count;
       cout<<"\nEnter Amount of names you want .\n";
       cin>>count;
       cin.ignore();
for(int i =0 ; i<count;i++)
 {  cout<<"\nEnter your name.";
getline(cin,name);
file<<name<<endl;
}
file.close();

}