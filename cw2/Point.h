#pragma once
#include <iostream>
using namespace std;

struct Point
{
private:
    double mx;
    double my;
public:
    Point( double x = 0, double y = 0);
    Point( const Point& p );
    double getX() const;
    double getY() const;
    void setX( double x);
    void setY( double y);

    void setPoint( double x, double y );
    void setPoint( const Point& p );

    Point& operator = (const Point& p);
    friend istream& operator >> ( istream& in, Point& p ); 
    friend ostream& operator << ( ostream& out, const Point& p );
    void Translate( double vx, double vy );
    void Rotate( double angle );

};
inline double Point::getX() const
{
    return mx;
}
inline double Point::getY() const
{
    return my;
}


