#ifndef __INC_REGISTER_H__
#define __INC_REGISTER_H__

#include"design.h"
class User
{
	private:
		int userId;
		char fullname[30], username[30], password[20], phoneNumber[15];
	public:
		static constexpr const char* USER_PATH = "Data/User.abms";
		void Input();
		void SetAutoId(int id);
		void SetPassword(const char* newPass);
		void SetFullName(const char* fullname);
		void SetPhoneNumber(const char* phone);
		void SetUsername(const char* username);
		int GetAutoId() const;
		int GetUserId() const;
		const char* GetUsername() const;
		const char* GetPassword() const;
		const char* GetFullName() const;
		const char* GetPhoneNumber() const;
		void GetAllData();
		void Edit();
		static void Header();
		void Display();
		
};
void User::Input()
{
	
	H::foreColor(135);H::gotoxy(71,20);cout << "USER ID           : ";
	H::foreColor(135);H::gotoxy(71,22);cout << "FULL NAME         : ";
	H::foreColor(135);H::gotoxy(71,24);cout << "PHONE NUMBER      : ";
	H::foreColor(135);H::gotoxy(71,26);cout << "USERNAME          : ";
	H::foreColor(135);H::gotoxy(71,28);cout << "PASSWORD          : ";
	H::foreColor(135);H::gotoxy(71,30);cout << "CONFIRM PASSWORD  : ";
	H::foreColor(134);
	H::setcursor(1, 0);
	H::gotoxy(91,20);cout <<"user~"<< ++(this->userId);
	H::gotoxy(91,22);H::inputLetter(this->fullname, 25);
	H::gotoxy(91,24);H::input4Tel(this->phoneNumber, 15);
}
void User::SetAutoId(int id)
{
	this->userId = id;
}
void User::SetPassword(const char* newPass)
{
	strcpy(this->password, newPass);
//	strncpy(this->password, newPass, sizeof(this->password)-1);
//    this->password[sizeof(this->password)-1] = '\0';
}
void User::SetFullName(const char* fullname)
{
	strcpy(this->fullname, fullname);
}
void User::SetPhoneNumber(const char* phone)
{
	strcpy(this->phoneNumber, phone);
}
void User::SetUsername(const char* username)
{
	strcpy(this->username, username);
}
int User::GetAutoId() const
{
	return this->userId;
}
int User::GetUserId() const
{
	return this->userId;
}
const char* User::GetUsername() const
{
	return this->username;
}
const char* User::GetPassword() const
{
	return this->password;
}
const char* User::GetFullName() const
{
	return this->fullname;
}
const char* User::GetPhoneNumber() const
{
	return this->phoneNumber;
}
void User::Edit()
{
	H::setcursor(1,0);
	H::gotoxy(28,29);cout << "user~" << this->userId;
	H::gotoxy(48,29);H::inputLetter(this->fullname, 25);
	H::gotoxy(78,29);H::input4Tel(this->phoneNumber, 15);
	H::gotoxy(103,29);cout << this->username;
	H::gotoxy(133,29);cout << this->password;
	H::setcursor(0,0);
}
void User::GetAllData()
{
	Design::clearText(48,41,100,7);
	H::DrawBoxBG(80,20,50,1,87);
	H::DrawBoxBG(80,23,50,1,87);
	H::DrawBoxBG(80,26,50,1,87);
	H::DrawBoxBG(80,29,50,1,87);
	H::DrawBoxBG(80,32,50,1,87);
    H::foreColor(87);
    H::gotoxy(88, 21); cout << "USER ID         : " << this->userId;
    H::gotoxy(88, 24); cout << "FULL NAME       : " << this->fullname;
    H::gotoxy(88, 27); cout << "PHONE NUMBER    : " << this->phoneNumber;
    H::gotoxy(88, 30); cout << "USERNAME        : " << this->username;
    H::gotoxy(88, 33); cout << "PASSWORD        : " << this->password;
    
}
void User::Header()
{
	H::drawBoxSingleLineWithBG(20,16,140,1,39);
	H::foreColor(39);H::gotoxy(28,17);
	cout << left 
	<< setw(20) << "USER_ID"
	<< setw(30) << "FULLNAME"
	<< setw(25) << "PHONE_NUMBER"
	<< setw(30) << "USERNAME"
	<< setw(27) << "PASSWORD";

}
void User::Display()
{
	cout << left
	<< setw(5)  << "user~"
	<< setw(15) << this->userId
	<< setw(30) << this->fullname
	<< setw(25) << this->phoneNumber
	<< setw(30) << this->username
	<< setw(27) << this->password;
}





#endif