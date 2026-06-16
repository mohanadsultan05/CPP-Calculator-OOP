#include <iostream>
using namespace std;

class clscalculator
{
private:
	float _Result = 0;
	float _LastNumber = 0;
	string _lastoperation = "Clear";
	float _PreviousResult = 0;

	bool IsZero(float Number)
	{
		return Number == 0;
	}

public:
	
	void clear()
	{
		float _Result = 0;
		float _LastNumber = 0;
		string lastoperation = "Clear";
		float _PreviousResult = 0;
	}

	void add(float number)
	{
		_LastNumber = number;
		_PreviousResult = _Result;
		_lastoperation = "Adding";
		 _Result +=  number;
	}

	void Subtract(float number)
	{
		_LastNumber = number;
		_PreviousResult = _Result;
		_lastoperation = "Subtracting";
		 _Result -= number;
	}

	void Multiply(float number)
	{
		_LastNumber = number;
		_PreviousResult = _Result;
		_lastoperation = "Multiplying";
		 _Result *= number;
	}

	void Divide(float number)
	{
		_LastNumber = number;

		if (IsZero(number))
			number = 1;

		_PreviousResult = _Result;
		_lastoperation = "Dividing";
		 _Result /= number;
	}

	float GetFinalResult()
	{
		return  _Result;
	}

	void CancelLastOperation()
	{
		_LastNumber = 0;
		_lastoperation = "Cancelling Last Operation";
		_Result = _PreviousResult;
	}

	void PrintResult()
	{
		if (_lastoperation == "Clear")
			cout << "Result After " << _lastoperation << " is: " << _Result << endl;
		else
		cout << "Result After " << _lastoperation << " " << _LastNumber << " is " << _Result << endl;

	}

};

int main()
{
	clscalculator Calculator1;
	
	Calculator1.add(10);
	Calculator1.PrintResult();

	Calculator1.Multiply(100);
	Calculator1.PrintResult();
	
	system("pause>0");
}