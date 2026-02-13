#include <iostream>
using namespace std;
int main ()
{
float days;
cout << "enter the days: ";
cin >> days;
float hours;
cout << "enter the hours: ";
cin >> hours;
float minutes;
cout << "enter the minutes: ";
cin >> minutes;
float seconds=days*24*60*60+hours*60*60+minutes*60;
cout << "the total seconds is: " << seconds;
}
