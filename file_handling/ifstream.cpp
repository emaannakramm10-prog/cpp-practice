#include <iostream>
#include <fstream>
using namespace std;

fstream read("ifstream.txt",ios::in);
string line;
if(read.is_open())
{
//Reading until end of file 
while(getline(read,line)){
cout<<line<<endl;}

read.close();
}
else
cout<<"not found.";

    return 0;
}