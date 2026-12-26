

#include<iostream>
using namespace std;

class Student{
    private:
    int a = 10;
    friend void print(Student s);
};

void print(Student s1){
    cout<<s1.a;
}
int main(){
    Student s1;
    print(s1);
}