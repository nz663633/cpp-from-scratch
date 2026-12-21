#include <iostream>
#include <vector>
#include <array>
#include <ostream>
#include <initializer_list>
#include <algorithm>

using namespace std;

class IntArray
{
private:
    int m_length = 0;
    int *m_data = nullptr;

public:
    // Constructors
    IntArray(initializer_list<int> input_arr)
    {
        m_length = input_arr.size();
        m_data = new int[m_length];

        int num = 0;
        for (auto &ele : input_arr)
        {
            m_data[num] = ele;
            num++;
        }
    }

    // Destructors
    ~IntArray()
    {
        delete[] m_data;
    }

    // initialize()

    void reset()
    {
        delete[] m_data;

        m_data = nullptr;
        m_length = 0;
    }

    void resize(const int &new_length)
    {
        int *new_data = nullptr; // 임시 포인터 변수
        new_data = new int[new_length];

        int num = min(m_length, new_length);

        for (int i = 0; i < num; ++i)
        {
            new_data[i] = m_data[i];
        }

        delete[] m_data;       // 옛 공간 비우기
        m_data = new_data;     // 주소 바꾸기
        m_length = new_length; // 배열 길이 갱신
    }

    void insertBefore(const int &value, int ix)
    {
        int *new_data = nullptr; // 임시 포인터 변수
        new_data = new int[m_length + 1];

        for (int i = 0; i < m_length + 1; ++i)
        {
            if (i < ix) // 앞쪽
                new_data[i] = m_data[i];
            else if (i == ix) // 그 자리
                new_data[i] = value;
            else // 뒤쪽
                new_data[i] = m_data[i - 1];
        }

        delete[] m_data;   // 옛 공간 비우기
        m_data = new_data; // 주소 바꾸기
        m_length++;        // 배열 길이 갱신
    }

    void remove(const int &ix)
    {
        int *new_data = nullptr; // 임시 포인터 변수
        new_data = new int[m_length - 1];

        for (int i = 0; i < m_length - 1; ++i)
        {
            if (i < ix)
                new_data[i] = m_data[i];
            else
                new_data[i] = m_data[i + 1];
        }

        delete[] m_data;   // 옛 공간 비우기
        m_data = new_data; // 주소 바꾸기
        m_length--;        // 배열 길이 갱신
    }

    void push_back(const int &value)
    {
        insertBefore(value, m_length);
    }

    friend ostream &operator<<(ostream &out, const IntArray &intArray)
    {
        for (int i = 0; i < intArray.m_length; ++i)
        {
            out << intArray.m_data[i] << " ";
        }

        return out;
    }
};

int main()
{
    IntArray my_arr{1, 3, 5, 7, 9};
    cout << my_arr << endl;  

    my_arr.insertBefore(10, 1); // 1, 10, 3, 5, 7, 9
    cout << my_arr << endl;  

    my_arr.remove(3);           // 1, 10, 3, 7, 9
    cout << my_arr << endl;  

    my_arr.push_back(13);       // 1, 10, 3, 7, 9, 13
    cout << my_arr << endl;  

    vector<int> int_vec;
    array<int, 10> int_arr;

    return 0;
}