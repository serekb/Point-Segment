#pragma once
#include "Point.h"
class Segm
{
private:
    Point mPt1;
    Point mPt2;
public:
    Segm( double x1, double x2, double y1, double y2 );
    Segm( Point pt1 = Point(), Point pt2 = Point() );
    Segm( const Segm& );
    Segm& operator = (const Segm& s);
    friend istream& operator >> (istream& in, Segm& s);
    friend ostream& operator << (ostream& out, const Segm& s);
    void setSegm( Point pt1, Point pt2 );
    void setSegm( double x1, double x2, double y1, double y2);
    void setSegm( const Segm& s);
    void setPt1( Point& pt );
    void setPt2( Point& pt );
    void setPt1( double x1, double y1);
    void setPt2(double x2, double y2);
    const Point& getPt1() const;
    const Point& getPt2() const;
    void Translate( double vx, double vy );
    void Rotate( int degree );
    double segmLen();
private:
    double Deg2Rad( int degree );
    double ave(double x1, double x2);
    double sqr( double x );
};
inline const Point& Segm::getPt1() const
{
    return mPt1;
}
inline const Point& Segm::getPt2() const
{
    return mPt2;
}
