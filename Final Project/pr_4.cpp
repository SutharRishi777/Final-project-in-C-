#include <iostream>
using namespace std;

class Shape
{
private:
    string color;

public:
    void setColor(string c)
    {
        color=c;
    }

    string getColor()
    {
        return color;
    }

    virtual void display()
    {
        cout<<"This is a Shape"<<endl;
    }
};

class Circle:public Shape
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius=r;
    }

    void display() override
    {
        cout<<"Circle"<<endl;
        cout<<"Color: "<<getColor()<<endl;
        cout<<"Radius: "<<radius<<endl;
        cout<<"Area: "<<3.14*radius*radius<<endl;
    }
};

class Rectangle : public Shape
{
private:
    float length;
    float width;

public:
    Rectangle(float l,float w)
    {
        length=l;
        width=w;
    }

    void display() override
    {
        cout<<"Rectangle"<<endl;
        cout<<"Color: "<<getColor()<<endl;
        cout<<"Length: "<<length<<endl;
        cout<<"Width: "<<width<<endl;
        cout<<"Area: "<<length*width<<endl;
    }
};

int main()
{
    Circle c(5);
    Rectangle r(10, 5);

    c.setColor("Red");
    r.setColor("Blue");

    Shape *s[2];

    s[0] = &c;
    s[1] = &r;

    for(int i=0;i<2;i++)
    {
        s[i]->display();
        cout << endl;
    }

    return 0;
}