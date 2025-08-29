#include <iostream>
using namespace std;

class Stopwatch
{
	private: 
	int M; // Number of minutes
	int Seconds;
	int Total_Seconds = 0;

	public:
	void setValue() //setter function : get the number of minutes for the user 
	{
		cout<<"Enter the number of minutes: ";
		cin>>M;  //Read minutes from user input 
		cout<<"\n";
	}

	void counter() // Function to count and display the stopwatch
	{
		int end_Seconds = M * 60; // Calculate total seconds based on minutes entered 

		for(int Total_Seconds=0; Total_Seconds<end_Seconds; Total_Seconds++)
		{
			int Minutes = Total_Seconds / 60; // Calculate minutes from total seconds  
			Seconds = Total_Seconds % 60;     // Calculate remaining seconds  

			// Print minutes with leading zero if less than 10 
			if (Minutes < 10 )
			{
				cout<<"0"<< + Minutes;
			}
			else
			{
				cout<<Minutes<<endl;;
			}
			cout<<":"; // Separator between minutes and seconds

			// Print seconds with leading zero if less than 10
			if(Seconds < 10)
			{
				cout<<"0"<< + Seconds;
			}
			else
			{
				cout<<Seconds;
			}
			cout<<"\n";
		}
	}
};

int main()
{
	Stopwatch SW;  // Create an object of the Stopwatch class

	SW.setValue(); // Call function to get number of minutes from user
	SW.counter();  // Call function to start counting and display output

	return 0;
}
