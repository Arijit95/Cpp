#include <iostream>
using namespace std;

class Helloworld
{
private:
    void print()
    {
        cout << "Hello World" << endl;
    }

public:
    void show()
    {
        print();
    }
};

int main()
{
    // cout << "Hello World"<<endl;
    Helloworld obj;
    obj.show();

    return 0;
}