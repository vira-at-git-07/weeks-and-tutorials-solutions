#include <iostream>
#include <string>
using namespace std;
class shape
{
public:
    virtual void area() = 0;
    virtual void perimeter() = 0;
};
class rectangle : public shape
{
public:
    void area() override
    {
        int len, bre;
        cout << "enter length and breadth of rectangle" << endl;
        cin >> len >> bre;
        ;
        cout << "area of rectangle is : " << len * bre << endl;
    }
    void perimeter() override
    {
        int len, bre;
        cout << "enter length and breadth of rectangle" << endl;
        cin >> len >> bre;
        ;
        cout << "perimeter of rectangle is : " << 2 * (len + bre) << endl;
    }
};
class circle : public shape
{
    void area() override
    {
        int r;
        cout << "enter the readius of circle" << endl;
        cin >> r;
        cout << "area of circle is : " << 3.14 * r * r << endl;
    }
    void perimeter() override
    {
        int r;
        cout << "enter the readius of circle" << endl;
        cin >> r;
        cout << "perimeter of circle is : " << 2 * 3.14 * r << endl;
    }
};
class square : public shape
{
    void area() override
    {
        int side;
        cout << "enter the side of square" << endl;
        cin >> side;
        cout << "area of square is : " << side * side << endl;
    }
    void perimeter() override
    {
        int side;
        cout << "enter the side of square" << endl;
        cin >> side;
        cout << "perimeter of square is : " << 4 * side << endl;
    }
};

int main()
{
    shape *s;
    rectangle r;
    circle c;
    square sq;
    s = &r;
    s->area();
    s->perimeter();
    s = &c;
    s->area();
    s->perimeter();
    s = &sq;
    s->area();
    s->perimeter();
    return 0;
}