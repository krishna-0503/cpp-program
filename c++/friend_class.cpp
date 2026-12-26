#include<iostream>
using namespace std;

class A{
    private:
    int num = 10;
    friend class B;
};

class B{
    public:
    void print(A obj){
        cout<<obj.num<<endl;
    }
};

int main(){
    A obj1;
    B obj2;
    obj2.print(obj1);
    return 0;
}