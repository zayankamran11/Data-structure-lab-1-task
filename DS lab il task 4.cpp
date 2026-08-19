#include <iostream>
using namespace std;

class Rectangle
{
public:

    int* width;
    int* height;

    Rectangle(int w, int h)
    {
        width = new int;
        height = new int;
        *width = w;
        *height = h;
    }

    Rectangle(const Rectangle &other)
    {
        width = new int(*other.width);

        height = new int(*other.height);
    }

    int area() const
    {
        return (*width) * (*height);
    }

    void display() const
    {
        cout << "Width: " << *width << endl;
        cout << "Height: " << *height << endl;
        cout << "Area: " << area() << endl;
    }

    ~Rectangle()
    {
        delete width;
        
        delete height;
        cout <<"Rectangle destroyed"<< endl;
    }
};

int main()
{Rectangle r1(4, 5);

    Rectangle r2 = r1;

    cout << "Address stored in r1.width: " << r1.width << endl;
    cout << "Address stored in r2.width: " << r2.width << endl;

    cout << "\nBefore changing r2:" << endl;
    r1.display();

    *r2.width = 10;

    cout << "\nAfter changing r2.width to 10:" << endl;

    cout << "r1:" << endl;
    r1.display();

    cout << "\nr2:" << endl;
    r2.display();

    return 0;
}
