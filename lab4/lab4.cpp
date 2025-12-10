#include <iostream>
#include <cmath>
#include <sstream>
#include <windows.h>

class Point {
private:
    double x;
    double y;

public:
    Point() : x(0), y(0) {}
    Point(double a, double b) : x(a), y(b) {}
    Point(const Point& p) : x(p.x), y(p.y) {}

    void Init(double a = 0, double b = 0) { x = a; y = b; }
    void Read() { std::cout << "X: "; std::cin >> x; std::cout << "Y: "; std::cin >> y; }
    void Display() const { std::cout << "(" << x << ", " << y << ")"; }
    std::string toString() const { std::ostringstream oss; oss << "(" << x << ", " << y << ")"; return oss.str(); }
    void MoveX(double dx) { x += dx; }
    void MoveY(double dy) { y += dy; }
    double DistanceToOrigin() const { return std::sqrt(x * x + y * y); }
    double DistanceTo(const Point& p) const { return std::sqrt((x - p.x) * (x - p.x) + (y - p.y) * (y - p.y)); }
    void ToPolar(double& r, double& theta) const { r = std::sqrt(x * x + y * y); theta = std::atan2(y, x); }
    bool IsEqual(const Point& p) const { return x == p.x && y == p.y; }
    bool IsDifferent(const Point& p) const { return !IsEqual(p); }

    Point operator+(const Point& p) const { return Point(x + p.x, y + p.y); }
    Point operator-(const Point& p) const { return Point(x - p.x, y - p.y); }
    bool operator==(const Point& p) const { return IsEqual(p); }
    bool operator!=(const Point& p) const { return IsDifferent(p); }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Point p1(2, 3), p2(4, 1);
    Point p3 = p1 + p2;
    Point p4 = p1 - p2;

    std::cout << "p1: "; p1.Display(); std::cout << std::endl;
    std::cout << "p2: "; p2.Display(); std::cout << std::endl;
    std::cout << "p1 + p2 = "; p3.Display(); std::cout << std::endl;
    std::cout << "p1 - p2 = "; p4.Display(); std::cout << std::endl;

    std::cout << "p1 == p2? " << (p1 == p2 ? "връ" : "ЭГ") << std::endl;
    std::cout << "p1 != p2? " << (p1 != p2 ? "връ" : "ЭГ") << std::endl;

    return 0;
}
