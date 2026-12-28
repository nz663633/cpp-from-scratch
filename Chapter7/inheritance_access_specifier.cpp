#include <iostream>

using namespace std;

class Base
{
public:
    int m_public;

protected:
    int m_protected;

private:
    int m_private;
};

class Derived : private Base
{
public:
    Derived()
    {
        // 물려받은 m_public과 m_protected가 Derived의 private 멤버처럼 바뀜
        // Derived는 사용 가능, 하지만 내 자식이나 바깥에는 보여주지 않음
        Base::m_public; // this->m_public; m_public;
        Base::m_protected;
        // Base::m_private;

        m_public = 123;
        m_protected = 456;
        // m_private = 789;
    }
};

class GrandChild : private Derived
{
public:
    GrandChild()
    {
        // 직접 접근 불가
        // Derived::m_public;
        // Derived::m_protected;
    }
};

int main()
{
    Derived derived;

    // derived.m_public = 1024;
    // derived.m_protected;
    // derived.m_private;

    return 0;
}