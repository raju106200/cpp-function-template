#include <iostream>
using namespace std;

template <class T>
T add(T a, T b)
{
    return a + b;
}

int main()
{
    cout << "Integer Addition = " << add(10, 20) << endl;

    cout << "Float Addition = " << add(2.5f, 3.5f) << endl;

    cout << "Double Addition = " << add(5.5, 4.5) << endl;

    return 0;
}
