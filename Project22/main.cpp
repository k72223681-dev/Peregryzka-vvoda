#include <iostream>
using namespace std;

class Point
{
private:
    int x;
    int y;
    char symbol;

public:

    void Print()
    {
        cout << symbol << " -> X: " << x << "\tY: " << y << endl;
    }

    void Init(char t, int _x, int _y)
    {
        symbol = t;
        x = _x;
        y = _y;
    }

    void Sum(Point b)
    {
        cout << "X: " << x + b.x << "\tY: " << y + b.y << endl;
    }

    friend istream& operator>>(istream& in, Point& p)
    {
        cout << "Введите символ: ";
        in >> p.symbol;
        cout << "Введите X: ";
        in >> p.x;
        cout << "Введите Y: ";
        in >> p.y;
        return in;
    }

    friend ostream& operator<<(ostream& out, const Point& p)
    {
        out << p.symbol << " -> X: " << p.x << "\tY: " << p.y;
        return out;
    }
};

int main()
{
    Point a, b;

    cin >> a;
    cin >> b;

    cout << a << endl;
    cout << b << endl;

    a.Sum(b);
}