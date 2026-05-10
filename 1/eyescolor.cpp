#include<iostream>
#include<vector>
#include<string>
using namespace std;

// blue : 3 , brown : 2 , green : 1

struct eyesPair{
    int parent1 = 9;
    int parent2 = 9;
    int child = 9;
    int idx;
};

int judge(eyesPair eyes)
{
    if(eyes.parent1 != 0 && eyes.parent2 != 0 && eyes.child != 0){
        if(((eyes.parent1 == 2)||(eyes.parent2 == 2))&&(eyes.child != 2)){
            return -1;
        } if(((eyes.parent1 == 3) || (eyes.parent2 == 3))&&(eyes.child != 3)){
            return -1;
        } if(eyes.parent1 == 1 && eyes.parent2 == 1 && eyes.child != 1){
            return -1;
        }
    }
    return 1;
}

void predict(eyesPair eyes , string s1 , string s2 , string s3)
{
    if(eyes.child == 0 && eyes.parent1 != 0 && eyes.parent2 != 0)
    {
        if(eyes.parent1 == 2 || eyes.parent2 == 2){
            cout << s1 << " " << s2 << " " << "brown" << endl;
        } else if (eyes.parent1 == 3 || eyes.parent2 == 3) {
            cout << s1 << " " << s2 << " " << "blue" << endl;
        } else if (eyes.parent1 == 1 && eyes.parent2 == 1) {
            cout << s1 << " " << s2 << " " << "green" << endl;
        }
    }
    if(eyes.child != 0 && eyes.parent1 == 0 && eyes.parent2 != 0)
    {
        if(eyes.child == 1)
        {
            cout << "green green green" << endl; 
        }
        else if(eyes.child == 3)
        {
            
        }
    }
}

int main()
{
    string s1 , s2 , s3;
    cin >> s1 >> s2 >> s3;
    eyesPair eyes;
    if(s1 == "blue" ){
        eyes.parent1 = 3;
    } if (s1 == "brown") {
        eyes.parent1 = 2;
    } if(s1 == "green") {
        eyes.parent1 = 1;
    } if(s1 == ".") {
        eyes.parent1 = 0;
    } if(s2 == "blue") {
        eyes.parent2 = 3;
    } if (s2 == "brown") {
        eyes.parent2 = 2;
    } if(s2 == "green") {
        eyes.parent2 = 1;
    } if(s2 == ".") {
        eyes.parent2 = 0;
    } if(s3 == "blue"){
        eyes.child = 3;
    } if (s3 == "brown") {
        eyes.child = 2;
    } if(s3 == "green") {
        eyes.child = 1;
    } if(s3 == ".") {
        eyes.child = 0;
    }
    int a = judge(eyes);
    if(a == -1)
    {
        cout << "Incorrect" << endl;
    } else {
        if(eyes.child != 0 && eyes.parent1 != 0 && eyes.parent2 != 0)
        {
            cout << s1 << " " << s2 << " " << s3 << endl;
        } else {
            predict(eyes , s1 , s2 ,s3);
        }
    }
}