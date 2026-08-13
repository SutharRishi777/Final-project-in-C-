#include <iostream>
using namespace std;

class Rectangle
{
private:
    int length;
    int width;

public:
    void setLength(int l)
    {
        length=l;
    }

    void setWidth(int w)
    {
        width=w;
    }

    int getLength()
    {
        return length;
    }

    int getWidth()
    {
        return width;
    }

    int area()
    {
        return length*width;
    }
};

int main()
{
    Rectangle r;

    r.setLength(10);
    r.setWidth(5);

    cout<<"Len= "<<r.getLength()<<endl;
    cout<<"Width= "<<r.getWidth()<<endl;
    cout<<"Total Area="<<r.area()<< endl;

    return 0;
}