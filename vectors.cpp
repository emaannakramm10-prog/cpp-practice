#include <iostream>
#include <vector> // gotta add library
using namespace std;

// display function
void display(vector<int> &vec1) {
    cout << "You entered:\n";
    for (int i = 0; i < vec1.size(); i++) {
        cout << vec1[i] << endl;
    }
}

int main()
{
    // defining a vector
    vector<int> id = {1000, 2000, 3000};

    // calling it
    cout << id[0] << endl;

    // vector's special for loop
    for (int i : id)
        cout << i << endl;

    // no# of data in it
    cout << "\nSize of our vector is: " << id.size();

    // adding number at the end
    id.push_back(40000);

    cout << "\nSize of our vector after push_back is: " << id.size();

    // removing number from the end
    id.pop_back();

    cout << "\nSize of our vector after pop_back is: " << id.size() << endl;

    // displaying the first number
    cout << id.front() << endl;

    // displaying the last number
    cout << id.back() << endl;

    // displaying number on specific index
    cout << id.at(1) << endl;

    // creating an empty vector
    vector<int> vec1;

    int number, option;

    for (int i = 0; i < 2; i++) {
        cout << "\nEnter a number to add to your vector:\n";
        cin >> number;

        vec1.push_back(number);

        cout << "1. Do you want to add another number?\n";
        cout << "2. Do you want to return to the main menu?\n";
        cout << "Enter your option:\n";
        cin >> option;

        if (option == 1)
            continue;
        else
            break;
    }

    // using iterator
    vector<int>::iterator pk = vec1.begin();

    // inserting number at the beginning
    vec1.insert(pk, 92);

    // displaying vector using function
    display(vec1);

    // sized char vector
    vector<char> car(4); // 4 size-char vector

    return 0;
}
