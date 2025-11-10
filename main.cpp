#include <iostream>
#include <cmath>

using namespace std;

class Point {

    private: 
        double x;
        double y;

    public:
        Point() {
        x = 0;
        y = 0;
    }

        Point(double xcoord, double ycoord) {
        x = xcoord;
        y = ycoord;
    }

    double operator-(const Point& point) {
        double dx = x - point.x;
        double dy = y - point.y;
        double d = sqrt(pow(dx, 2) + pow(dy, 2));
        return d;
    }

    int operator==(const Point& point) {
        if ((x == point.x) && (y == point.y)) {
            return 1;
        }
        return 0;
    }

    int operator!=(const Point& point) {
        if ((x != point.x) && (y != point.y)) {
            return 1;
        }
        return 0;
    }

    Point operator/(const Point& point) {
        double xm = (x + point.x) / 2;
        double ym = (y + point.y) / 2;
        return Point(xm, ym);
    }

    void operator++() {
        x++;
    }

    void operator++(int) {
        Point o = *this;
        y++;
    }

    void operator--() {
        x--;
    }

    void operator--(int) {
        Point o = *this;
        y--;
    }

    double operator[](int index) {
        if (index == 0) {
            return x;
        } else if (index == 1) {
            return y;
        }
        return 0;
    }

    friend istream& operator>>(istream& is, Point& p) {
        is >> p.x;
        is >> p.y;
        return is;
    }

    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }

};

int main() {
    Point p1 = Point(3.2, 9.8);
    Point p2 = Point(5.5, -1.2);
 
    cout << p1 - p2 << endl; // Prints out 11.238
    cout << (p1 == p2) << endl;
    cout << (p1 != p2) << endl;
    cout << (p1/p2) << endl;
    ++p1;
    p1++;
    cout << p1 << endl;
    p2--;
    --p2;
    cout << p2 << endl;
    cout << p1[0] << endl;
    cout << p1[1] << endl;
    Point p3;
    cin >> p3;
    cout << p3 << endl;
}
