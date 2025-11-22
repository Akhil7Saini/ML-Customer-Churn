#include<bits/stdc++.h>
using namespace std;

class Shape
{
    public:
    virtual void perimeter() = 0;
    virtual void area() = 0;
};

class Circle : public Shape
{
    int radius;

    public: 

    void setRadius(int r)
    {
        radius = r;
    }

    int showRadius()
    {
        return radius;
    }

    void perimeter() override
    {
        cout<<"The perimeter of circle is: "<<2*(22/7)*radius<<endl;
    }

    void area() override
    {
        cout<<"The area of circle is: "<<(22/7)*radius*radius<<endl;
    }
};

class Rectangle : public Shape
{
    int length;
    int breadth;

    public:

    void setLength(int l)
    {
        length = l;
    }

    int showLength()
    {
        return length;
    }

    void setBreadth(int b)
    {
        breadth = b;
    }

    int showBreadth()
    {
        return breadth;
    }

    void perimeter() override
    {
        cout<<"The perimeter of Rectangle is: "<<2*(length+breadth)<<endl;
    }

    void area() override
    {
        cout<<"The area od Rectangle is: "<<length*breadth<<endl;
    }
};
 
int main()
{
    Circle c;
    c.setRadius(35);
    int rad = c.showRadius();
    cout<<"The radius of the circle is: "<<rad<<endl;
    c.perimeter();
    c.area();

    cout<<endl;

    Rectangle r;
    r.setLength(12);
    int len = r.showLength();
    r.setBreadth(15);
    int bre = r.showBreadth();
    cout<<"The length of rectangle is "<<len<<" and the breadth of the rectangle is "<<bre<<endl;
    r.perimeter();
    r.area();
 
    return 0;
}