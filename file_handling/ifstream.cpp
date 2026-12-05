#include <iostream>
#include <fstream>
using namespace std;

int main(){
ifstream in("ifstream.txt");//write operation
string word;
getline(in , word);
cout<<word;}