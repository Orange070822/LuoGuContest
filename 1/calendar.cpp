// 1.1  is  THURSDAY !
#include<iostream>
#include<string>
using namespace std;

int main()
{
    int month , day;
    scanf("%d-%d" , &day , &month);
    const int daysInMonth[] = {31 , 28 , 31 , 30 , 31 , 30 , 31 , 31 , 30 , 31 , 30 , 31};
    int daysFromFirst = 0;
    for(int i = 0 ; i < month - 1 ; ++i)
    {
        daysFromFirst += daysInMonth[i];
    } 
    daysFromFirst += (day - 1);
    daysFromFirst %= 7;
    switch (daysFromFirst)
    {
    case 0:
        cout << "4";
        break;
    case 1:
        cout << "5";
        break;
    case 2:
        cout << "6";
        break;
    case 3: 
        cout << "7";
        break;
    case 4:
        cout << "1";
        break;
    case 5:
        cout << "2";
        break;
    case 6:
        cout << "3";
        break;
    }
}