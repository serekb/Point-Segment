#include "Segm.h"
#define PI 3.141592653589
Segm::Segm( double x1, double x2, double y1, double y2 )
{
    setSegm( x1,y1,x2,y2 );
}
Segm::Segm( Point pt1, Point pt2 )
{
    setSegm( pt1, pt2 );
}
Segm::Segm( const Segm& s )
{
    *this = s;
}
Segm& Segm::operator = (const Segm& s)
{
    setSegm(s.getPt1(), s.getPt2());
    return *this;
}
istream& operator >> (istream& in, Segm& s)
{
    double temp,temp2;
    char c; //separator

    in >> temp >> c >> temp2; s.setPt1(temp, temp2);
    in >> temp >> c >> temp2; s.setPt2(temp, temp2);

    return in;
}
ostream& operator << (ostream& out, const Segm& s)
{
    out << '[' << s.getPt1() <<" --- " << s.getPt2() << ']';
    return out;
}
void Segm::setSegm( Point pt1, Point pt2 )
{
    mPt1 = pt1;
    mPt2 = pt2;
}
void Segm::setSegm( double x1, double x2, double y1, double y2 )
{
    mPt1.setPoint( x1, y1 );
    mPt2.setPoint( x2, y2 );
}
void Segm::setSegm( const Segm& s )
{
    setPt1( s.getPt1().getX(), s.getPt1().getY());
    setPt2( s.getPt2().getX(), s.getPt2().getY());
}
void Segm::setPt1( Point& pt )
{
    mPt1.setX( pt.getX() );
    mPt1.setY( pt.getY() );
}
void Segm::setPt2(Point& pt)
{
    mPt2.setX( pt.getX() );
    mPt2.setY( pt.getY() );
}
void Segm::setPt1(double x1, double y1)
{
    mPt1.setPoint(x1, y1);
}
void Segm::setPt2(double x2, double y2)
{
    mPt2.setPoint(x2, y2);
}
void Segm::Translate( double vx, double vy )
{
    setPt1( getPt1().getX() + vx, getPt1().getY() + vy);
    setPt2( getPt2().getX() + vx, getPt2().getY() + vy);
}
void Segm::Rotate( int degree )
{
    double angle = Deg2Rad( degree );
    Point middle = Point(ave(getPt1().getX(), getPt2().getX() ), ave(getPt1().getY(), getPt2().getY() ));
    Translate(-middle.getX(), -middle.getY());
    mPt1.Rotate( angle );
    mPt2.Rotate( angle );
    Translate(middle.getX(), middle.getY());
}
double Segm::segmLen()
{
    return sqrt( sqr(getPt1().getX() - getPt2().getX() )+ sqr(getPt1().getY() - getPt2().getY() ) );
}
double Segm::Deg2Rad( int degree )
{
    return (double)degree/180*PI;
}
double Segm::ave( double x1, double x2 )
{
    return (x1+x2)/2;
}
double Segm::sqr( double x )
{
    return x*x;
}