#include <iostream>

using namespace std;

class Base
{
protected:
    int m_i;

public:
    Base(int value)
        : m_i(value)
    {
    }

    void print()
    {
        cout << "I'm base" << endl;
    }

    friend ostream &operator<<(ostream &out, const Base &b)
    {
        out << "This is base output" << endl;
        return out;
    }
};

class Derived : public Base
{
private:
    double m_d;

public:
    Derived(int value)
        : Base(value)
    {
    }

    // 변수 m_i가 Derived 안에서 public으로 적용
    using Base::m_i;

    void print()
    {
        Base::print();
        cout << "I'm derived" << endl;
    }

    friend ostream &operator<<(ostream &out, const Derived &d)
    {
        // Derived는 Base를 상속받아 내부에 Base 부분을 가지고 있음
        cout << static_cast<Base>(d);
        out << "This is derived output" << endl;
        return out;
    }
};

int main()
{
    Base base(5);
    cout << base;
    // base.print();

    Derived derived(7);
    cout << derived;
    // derived.print();

    derived.m_i;
    derived.print();

    return 0;
}