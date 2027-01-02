#include <iostream>

using namespace std;

class A
{
public:
    void print() { cout << "A" << endl; }
    virtual A *getThis() { return this; }
};

class B : public A
{
public:
    // final: 자식이 오버라이드를 하지 못하게 막음
    // void print() final { cout << "B" << endl; }

    void print() { cout << "B" << endl; }
    virtual B *getThis() { return this; }
};

class C : public B
{
public:
    virtual void print() { cout << "C" << endl; }
};

int main()
{
    A a;
    B b;
    // C c;

    A &ref = b;
    b.getThis()->print();
    ref.getThis()->print(); // ref가 A&라서 반환 타입은 A*

    cout << typeid(b.getThis()).name() << endl;
    cout << typeid(ref.getThis()).name() << endl;

    return 0;
}