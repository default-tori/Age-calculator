#include <iostream>
using namespace std;

int main (){
short year_born;
short current_year;
cout << "What year were you born?" << endl;
cin >> year_born;
cout << "What year is it currently?" <<
endl;
cin >> current_year;
int age = current_year - year_born;
cout << age << endl;
}