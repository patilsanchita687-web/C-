//abstraction in cpp

#include<iostream>
using namespace std;

class student
{
	private:
		int rollno;
		string name;
		float marks;
		
	public:
		void getData()
		{
			cout<<"enter student roll no:";
			cin>>rollno;
			
			cout<<"enter the student name:";
			cin>>name;
			
			cout<<"enter the marks of student:";
			cin>>marks;
			
		}
		void display()
		{
			cout<<"-------student details------";
			cout<<"\nstudent roll no:"<<rollno;
			cout<<"\nstudent name:"<<name;
			cout<<"\nstudent marks:"<<marks;
				}		
		
};

int main()
{
	student s1;
	
	s1.getData();
	
	s1.display();
	
	return 0;
}
