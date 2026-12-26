//abstraction
//employee salary

#include<iostream>
using namespace std;

class employee
{
	private:
		float salary = 45000;
		float bonus =  10000;
		
		public:
			void calculatesalary()
			{
				cout<<"total salary"
				<<salary+bonus;
			}
};

int main()
{
	employee e;
	
	e.calculatesalary();
	
	return 0;
}
