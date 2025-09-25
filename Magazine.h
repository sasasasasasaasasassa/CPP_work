#pragma once
#include <iostream>
#include <string>
using namespace std;

class Magazine
{
	string name;
	string description;
	string tell;
	string email;
	int year;
public:
	Magazine();
	Magazine(string n, string d, string t, string e, int y);
	void Input();
	void Print();

	//1 . ������� ������� - ����������� ���������
	
	void SetName(string n);
	void SetDescription(string n);
	void SetTell(string n);
	void SetEmail(string n);
	void SetYear(int y);

	string GetName();
	string GetDescription();
	string GetTell();
	string GetEmail();
	int GetYear();
	//2. ���������+ ����������� ����������� ������ � ���� ��� ������ ���������� ��������� ��������
};
 Magazine::Magazine()
{
	year = 0;
}
 Magazine::Magazine(string n, string d, string t, string e, int y)
{
	 name = n;
	 description = d;
	 tell = t;
	 email = e;
	 year = y;
}

void Magazine::Input()
 {
	char buff[100];
	cin.getline(buff, 100);
	name = buff;
	cin.getline(buff, 100);
	description=buff;
	cin.getline(buff, 100);
	tell = buff;
	cin.getline(buff, 100);
	email = buff;
	cin >> year;
 }

 void Magazine::Print()
 {
	 cout << name << "\t" << description << "\t" << tell << "\t" << email << "\t" << year << endl;
 }

void Magazine::SetName(string n) {
     name = n;
}

void Magazine::SetDescription(string n) {
	description = n;
}

void Magazine::SetTell(string n) {
	tell = n;
}

void Magazine::SetEmail(string n) {
	email = n;
}
void Magazine::SetYear(int y) {
	year = y;
}

string Magazine::GetName() {
	return name;
}

string Magazine::GetDescription() {
	return description;
}

string Magazine::GetTell() {
	return tell;
}

string Magazine::GetEmail() {
	return email;
}

int Magazine::GetYear() {
	return year;
}