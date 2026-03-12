#include<iostream>
using namespace std;
class Employee
{
	private:
		string name,department,position;
		int id;
	public:
		Employee();
		Employee(string,string,string,int);
		Employee(string,int);
		void setValues(string,string,string,int);
		string getName();
		string getDepartment();
		string getPosition();
		int getID();
		~Employee();
	
};

	Employee::Employee()
	{
		this->name="";
		this->department="";
		this->position="";
		this->id=0;
	}
	
	Employee::Employee(string N,string D,string P,int ID)
	{
		this->name=N;
		this->department=D;
		this->position=P;
		this->id=ID;
						
	}

	Employee::Employee(string N,int ID)
	{
		this->name=N;
		this->department="";
		this->position="";
		this->id=ID;
	}
	
	void Employee::setValues(string N,string D,string P,int ID)
	{
		this->name=N;
		this->department=D;
		this->position=P;
		this->id=ID;
	}

	string Employee::getName()
	{
		return this->name;
		
	}
	string Employee::getDepartment()
	{
		return this->department;
		
	}
	string Employee::getPosition()
	{
		return this->position;
		
	}
	int Employee::getID()
	{
		return this->id;
	}
	
	Employee::~Employee(){}
	
	

int main()
{
	string name,department,position;
	int id;
	Employee emp1;
	
	cout<<"\nEnter Name: ";
	cin>>name;
	
	cout<<"\nEnter Department: ";
	cin>>department;
	
	cout<<"\nEnter Position: ";
	cin>>position;
	
	cout<<"\nEnter ID: ";
	cin>>id;
	
	emp1.setValues(name,department,position,id);
	
	Employee emp2(name,department,position,id);
	
	Employee emp3(name,id);
	
	cout<<"\nInfo of Employees"<<endl;
	
	cout<<"\nDetails of Employee 1";
	cout<<"\nName: "<<emp1.getName();
	cout<<"\nDepartment: "<<emp1.getDepartment();
	cout<<"\nPosition: "<<emp1.getPosition();
	cout<<"\nID: "<<emp1.getID()<<endl;
	
	cout<<"\nDetails of Employee 2";
	cout<<"\nName: "<<emp2.getName();
	cout<<"\nDepartment: "<<emp2.getDepartment();
	cout<<"\nPosition: "<<emp2.getPosition();
	cout<<"\nID: "<<emp2.getID()<<endl;
	
	cout<<"\nDetails of Employee 3";
	cout<<"\nName: "<<emp3.getName();
	cout<<"\nDepartment: "<<emp3.getDepartment();
	cout<<"\nPosition: "<<emp3.getPosition();
	cout<<"\nID: "<<emp3.getID()<<endl;	
	
}
