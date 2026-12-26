#include <iostream>
using namespace std;

int main()
{
    float voltage[] = {28.2, 42.6, 36.4, 40.0};

    cout << "The elements with even indexes are:" << endl;

    for(int i = 0; i < 4; i++)
    {
        if(i % 2 == 0)
        {
            cout << voltage[i] << endl;
        }
    }

    cout << "The elements with odd indexes are:" << endl;

    for(int i = 0; i < 4; i++)
    {
        if(i % 2 != 0)
        {
            cout << voltage[i] << endl;
        }
    }

    return 0;
}