#include <iostream>

using namespace std;

class Mother
{
public:
    int m_i;

    Mother(const int &i_in = 0)
        : m_i(i_in)
    {
        cout << "Mother construction" << endl;
    }
};

class Child : public Mother
{
public:
    double m_d;

public:
    Child()
        : Mother(), m_d(1.23)
    {
        // m_i = 10;
        // Mother::m_i = 10;
        // this->m_i = 10;

        m_i = 1024;
        cout << "Child construction" << endl;
    }
};

class A
{
public:
    A()
    {
        cout << "A constructor" << endl;
    }
};

class B : public A
{
public:
    B()
    {
        cout << "B constructor" << endl;
    }
};

class C : public B
{
public:
    C()
    {
        cout << "C constructor" << endl;
    }
};

int main()
{
    Child c1;
    Mother m1;

    cout << "=====" << endl;

    cout << c1.m_i << " " << c1.m_d << endl;
    cout << m1.m_i << endl;

    cout << "=====" << endl;

    C c;

    cout << "=====" << endl;

    cout << sizeof(Mother) << endl;
    cout << sizeof(Child) << endl;

    return 0;
}