#include "Point.h"
#include <ios>
#include <iomanip>
Point::Point( double x, double y )
{
    setPoint( x, y );
}
Point::Point( const Point& p ) 
{
    *this = p;
}

void Point::setX( double x )
{
    mx = x;
}
void Point::setY( double y )
{
    my = y;
}
void Point::setPoint( double x, double y )
{
    setX(x);
    setY(y);
}
void Point::setPoint( const Point& p )
{
    setX(p.getX());
    setY(p.getY());
}
Point& Point::operator = ( const Point& p )
{
    setPoint(p.getX(), p.getY());
    return *this;
}
istream& operator >> ( istream& in, Point& p ) 
{
    double temp;
    char c; //separator

    in >> temp >> c; p.setX(temp);
    in >> temp >> c; p.setY(temp);
    return in;
}
ostream& operator << ( ostream& out, const Point& p )
{
    out << '(' << setiosflags( ios_base::fixed ) << p.getX() << ',' << p.getY() << ')';
    out << resetiosflags( ios_base::fixed );
    return out;
}
void Point::Rotate( double angle )
{
    double tmpX = getX();
    mx = tmpX*cos(angle) - getY()*sin(angle);
    my = tmpX*sin(angle) + getY()*cos(angle);
}
void Point::Translate( double vx, double vy )
{
    mx += vx;
    my += vy;
}
