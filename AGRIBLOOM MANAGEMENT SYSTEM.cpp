#include<iostream>
#include"Header/menu.h"
int main()
{
	H::setConsoleTitle("AGRIBLOOM MANAGEMENT SYSTEM");
	H::DisableScreenResize();
	H::setFixedScreenConsole(181, 46);
	H::setFont(16);
	H::setcursor(0,0);
	Design::intro();
	Demo::Login();
	H::gotoxy(0, 40);
	return 0;
}