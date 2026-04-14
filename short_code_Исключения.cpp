#include <iostream>
#include <string>
using namespace std;

void lala(int year, int month, int day);

class AgeException
{
public:
	AgeException(std::string message) : message{message} {}
	std::string getMessage() const { return message; }
private:
	std::string message;
};

class Person
{
public:
	Person(string p_name, unsigned p_age)
	{ 
		if (!p_age || p_age > 100)
			throw AgeException{ "!!!Некорректный возраст!!!" };
		this->name = p_name;
		this->age = p_age;

		cout << "Отработал конструктор!!!" << endl; 
	};
	~Person() { cout << "Отработал деструктор!!!" << endl; };

	void print()
	{
		cout << "Name: " << name <<
			"Age: " << age << endl;
		//throw"!!!Ошибка вывода!!!";
	}
private:
	string name;
	unsigned age;
};

//double delenie(int a, int b)
//{
//	if (!b)
//		throw "b = 0";
//
//	return a / b;
//}

int main()
{
    setlocale(LC_ALL, "ru");
	srand(time(NULL));

	/*try
	{
		try
		{
			int a{ 5 }, b{ 0 };
			double result{ delenie(a, b)};
			cout << "Result: " << result << endl;
		}
		catch (const int err)
		{
			cout << "Внутренний: " << err << endl;
		}
		cout << "Завершение внутреннего try - catch" << endl;
	}
	catch (const char* err)
	{
		cout << "Внешний: " << err << endl;
	}
	cout << "Завершение внешнего try - catch" << endl;*/

	try
	{
		Person person1{ "Daniil", 24 };
		person1.print();

		Person person2{ "Alex", 350 };
		person2.print();
	}
	catch (const AgeException& err)
	{
		cout << err.getMessage() << endl;
	}

	// относится к lala
	/*int year{ 1 };
	int month{ 15 };
	int day{ 15 };

	try
	{
		lala(year, month, day);
		cout << "Продолжаем работу))" << endl;
	}
	catch (int code)
	{
		cout << "Ошибка! Код ошибки: \t" << code << endl;
	}
	catch (const char* error_message)
	{
		cout << error_message << endl;
	};

	cout << "я всё ещё жив!!!" << endl;*/

	return 0;
}

void lala(int year, int month, int day)
{
	cout << "Введите сколько вам лет: ";
	cin >> year;

	if (cin.fail())
	{
		throw"Ошибка ввода.";
	}
	if (year == 0 || month == 0 || day == 0)
	{
		throw 0;
	}

	month = year * 12;

	for (int count = 4, i = 1; i < year; i++)
	{
		if (count == i % 4 && i > 3)
		{
			day += 366;
		}
		day += 365;
	}

	cout << "Лет: " << year <<
		"\nМесяцев: " << month <<
		"\nДней: " << day << endl;
}