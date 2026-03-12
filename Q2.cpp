#include<iostream>
using namespace std;
class Circle
{
	private:
		double radius;
		double pi = 3.14159;
		
	public:
		Circle();
		Circle(double radius);
		Circle(Circle );
		void setRadius(double);
		double getRadius();
		double getArea();
		double getDiameter();
		double getCircumference();
		~Circle();	
	
};

	Circle::Circle()
	{
		radius=0.0;
	}
	
	Circle::Circle(double R)
	{
		this->radius=R;
	}
    
    Circle::Circle( Circle cbj)
	{
		this->radius = cbj.radius;
    }

	void Circle::setRadius(double R)
	{
		this->radius=R;
	}
	
	double Circle::getRadius()
	{
		return this->radius;
	}
	
	double Circle::getArea()
	{
		return (pi*radius*radius);
	}
	
	double Circle::getDiameter()
	{
		return (radius*2);
	}
	
	double Circle::getCircumference()
	{
		return (2*pi*radius);
	}
	
	Circle::~Circle(){}
	
int main()
	{
		Circle c1;
		double radius;
		
		cout<<"\nEnter Radius: ";
		cin>>radius;
		
		Circle c2(radius);
		
		c2.setRadius(radius);
		
		Circle c3=c2;
		
		cout<<"\nRadius:";
		cout<<c2.getRadius();
		
		cout<<"\nArea:";
		cout<<c2.getArea();
		
		cout<<"\nDiameter:";
		cout<<c2.getDiameter();
		
		cout<<"\nCircumference:";
		cout<<c2.getCircumference()<<endl;
		
		cout<<"\nDetails of Copy Constructor of c2:";
		
		cout<<"\nArea:";
		cout<<c3.getRadius();
		
		cout<<"\nArea:";
		cout<<c3.getArea();
		
		cout<<"\nDiameter:";
		cout<<c3.getDiameter();
		
		cout<<"\nCircumference:";
		cout<<c3.getCircumference();
			
	
	}	
	
	
	
	
	
	
	
	
	
