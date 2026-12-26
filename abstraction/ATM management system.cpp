//abstraction
//ATM management system

#include<iostream>
using namespace std;


class ATM
{
	private:
		int pin = 1317;
		float balance = 7000
		
		
	public:
		void withdraw()
		{
			int p;
			float amount;
			
			cout<<"enter the ATM pin:";
			cin>>p;
			
			if(p == pin)
			{
				cout<<"enter withdrawal amount:";
				cin>>amount;
				
				if(amount > 0 && amount <= balance)
				{
					balance = balance - amount;
					cout<<"\nwithdrawal successfully";
					cout<<"\nremaining balance:"<<balance;
				}
				else
				{
					cout<<"\ninvalid amount or insufficient balance";
				}
			}
			else
			{
				cout<<"\nincorrect PIN";
			}
		}
		void checkBalance()
		{
			cout<<"\ncurrent balance:"<<balance;
			
		}
};

int main()
{
	ATM a1;
	
	a1.withdraw();
	a1.checkBalance();
	
	return 0;
}
