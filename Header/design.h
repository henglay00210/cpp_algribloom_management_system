#ifndef __INC_DESIGN_H__
#define __INC_DESIGN_H__
#include"ANTHinsyOOP"
using namespace ANTHinsyOOP;
class Design{
	public:
		static void SetCurrentDate(char* buffer, size_t size);
		static void SetCurrentDate2(char* buffer, size_t size);
		static void boxAni(int x, int y, int w, int h, int c);
		static void clearText(int x, int y, int number_character, int color);
		static void loading1();
		static void loading2(int x, int y);
		static void clsAnimation1();
		static void clsAnimation2();
		static void clsAnimation3();
		static void clsAnimation4();
		static void inputPassword(string &pw, int size);
		static void inputPassword2(char pw[], int size, int x, int y, int color);
		static void pressKey(int x, int y);
		static void intro();
		static void borderAni();
		static void loginDesign();
		static void loginAdminBox();
		static void registerBox();
		static void field(int x, int y, int c);
		static void problemAscii(int x, int y);
		static void moneyAscii(int x, int y);
		static void cashAscii(int x, int y);
		static void adminMenuDesign();
		static void home1();
		static void home2(int x, int y);
		static void computerAscii(int x, int y);
		static void people1(int x, int y, int c);
		static void logout();
		static void BuyCropDesign();
		static void insertBuyDS();
		static void viewBuyDS();
		static void searchBuyDS();
		static void mssDataNotFound();
		static void dataNotFound();
		static bool confirmMS(int x, int y, const string& message);
//		static void pressESC();
//		static void pressKeyNextPage();
		static void updateBuyDS();
		static void titleUpdateBuyDS();
		static void cancelBuyDS();
		static void sortBuyDS();
		static void sortCropNameAscii();
		static void upArrowKey();
		static void exitDS();
		static void farmAscii(int x, int y);
		static void yesAscii();
		static void noAscii();
		static void tree(int x, int y);
		static void gate(int x, int y);
		static void manageUserDS();
		////////////////////////
		static void userMenuDesign();
		static void openURL(const char* url);
		static void buyingUserMenuDS();
		static void invoiceDS();
		static void ManageAccountDS();
		
};

class MessageAboutUS{
	public:
		static void Header();
		static void Message();
		static void Animation();
		static void Box();
		static void text();
		static void Somchhai();
		static void HengLay();
		static void Vimeanpichta();
		static void Sopheak();
};
///////////////// Body of Prototype class MessageAboutUS
void MessageAboutUS::Header(){
	//design 
		                                                                  
	int i;
	for (int i=0;i<45;i++){
	H::delay(20);
	H::gotoxy(i+1,0);H::setcolor(i%3);cout<<R"(      __       _______     ______    ____  ____  ___________      ____  ____   ________  )";
	H::gotoxy(i+1,1);H::setcolor(i%6);cout<<R"(     /""\     |   _  "\   /    " \  ("  _||_ " |("     _   ")    ("  _||_ " | /"       ) )";
	H::gotoxy(i+1,2);H::setcolor(i%2);cout<<R"(    /    \    (. |_)  :) // ____  \ |   (  ) : | )__/  \\__/     |   (  ) : |(:   \___/  )";
	H::gotoxy(i+1,3);H::setcolor(i%9);cout<<R"(   /' /\  \   |:     \/ /  /    ) :)(:  |  | . )    \\_ /        (:  |  | . ) \___  \    )";
	H::gotoxy(i+1,4);H::setcolor(i%11);cout<<R"(  //  __'  \  (|  _  \\(: (____/ //  \\ \__/ //     |.  |         \\ \__/ //   __/  \\   )";
	H::gotoxy(i+1,5);H::setcolor(i%13);cout<<R"( /   /  \\  \ |: |_)  :)\        /   /\\ __ //\     \:  |         /\\ __ //\  /" \   :)  )";
	H::gotoxy(i+1,6);H::setcolor(i%15);cout<<R"( (_ ___/ \___)(_______/  \"_____/   (__________)     \__|        (__________)(_______/  )"; 
	}

}
void MessageAboutUS::Message(){
	for(int i=0;i<=30;i++){	
	H::delay(5);
	//left
	H::VLine(100,9,i++,3,219);
	H::VLine(101,9,i--,3,219);

	H::HLine(102,39,i-10,3,219);
//	//right 
	H::VLine(178,9,i-0,3,219);
	H::VLine(179,9,i-0,3,219);

	H::HLine(156,10,i-10,3,219);
	H::clearBox(100,41,2,2,2);
	}
}
//animation 

void MessageAboutUS::Animation(){

	for(int x=102;x<=115;x++)
	{
		
			H::HLine(x,10,1,x%9,221);H::delay(10);
			H::HLine(277-x,39,1,x%9,221);H::delay(10);
			
	}
}
void MessageAboutUS::text(){
	
	H::gotoxy(105,14);H::setcolor(225);cout<<"     We are the second-generation scholarship students at";
	H::gotoxy(105,16);H::setcolor(228);cout<<"ANT Technology Training Center,";
	H::gotoxy(137,16);H::setcolor(225);cout<<"specializing in Mobile Application";
	H::gotoxy(105,18);H::setcolor(225);cout<<"Development. Our program runs for 13 months, from 16 June 2025 to";
	H::gotoxy(105,20);H::setcolor(225);cout<<"17 July 2026, thanks to the generous support of the";
	H::gotoxy(157,20);H::setcolor(228);cout<<"Ministry of Posts";
	H::gotoxy(105,22);H::setcolor(228);cout<<"and Telecommunications.";
	H::gotoxy(105,24);H::setcolor(225);cout<<"This opportunity enables us to acquire valuable skills in mobile";
	H::gotoxy(105,26);H::setcolor(225);cout<<"application development and pursue promising careers in the";
	H::gotoxy(105,28);H::setcolor(225);cout<<"technology industry.";
	H::gotoxy(105,33);H::setcolor(225);cout<<"PRESS NUMBER [ ] TO WEBSITE ANT TRAINING CENTER.";
	H::gotoxy(119,33);H::setcolor(228);cout<<"1";
	H::gotoxy(105,35);H::setcolor(225);cout<<"PRESS NUMBER [ ] TO WEBSITE MINISTRY OF POSTS AND TELECOMMUNICATIONS.";
	H::gotoxy(119,35);H::setcolor(228);cout<<"2";

	
}
void MessageAboutUS::Box(){
	//in-left-up
	H::VLine(15,15,2,5,219);
	H::VLine(16,15,2,5,219);
	H::HLine(14,15,5,5,219);
	
	//in left-down
	H::VLine(15,30,2,5,219);
	H::VLine(16,30,2,5,219);
	H::HLine(14,33,5,5,219);
	
	//in-right-up
	H::VLine(83,15,2,5,219);
	H::VLine(84,15,2,5,219);
	H::HLine(79,15,5,5,219);
	
	//in right-down
	H::VLine(83,30,2,5,219);
	H::VLine(84,30,2,5,219);
	H::HLine(79,33,5,5,219);
	
	//left-second-up
	H::drawBoxDoubleLineWithBG(9,11,2,7,153);
	H::drawBoxDoubleLineWithBG(13,11,5,1,153);
	
	//left-second-down
	H::drawBoxDoubleLineWithBG(9,28,2,8,153);
	H::drawBoxDoubleLineWithBG(13,35,5,1,153);
	
	//right-second-up
	H::drawBoxDoubleLineWithBG(87,11,2,7,153);
	H::drawBoxDoubleLineWithBG(80,11,5,1,153);
	
	//right-second-down
	H::drawBoxDoubleLineWithBG(87,28,2,8,153);
	H::drawBoxDoubleLineWithBG(80,35,5,1,153);
	
	//out-left-up
	H::VLine(7,9,10,2,221);
	H::HLine(6,9,10,2,220);
	
	//out-left-down
	H::VLine(7,29,10,2,221);
	H::HLine(6,39,10,2,223);
	
	//out-left-up
	H::VLine(92,9,10,2,222);
	H::HLine(82,9,10,2,220);
	
	//out-right-down
	H::VLine(92,29,10,2,222);
	H::HLine(82,39,10,2,223);
	
	// Line
	H::HLine(19,12,60,4,219);//up
	H::HLine(19,36,60,4,219);//down
	H::VLine(11,19,8,4,219);//left
	H::VLine(88,19,8,4,219);//right
	
	//Teacher and mentor
	H::drawBoxDoubleLineWithBG(21,14,25,1,213);
	H::gotoxy(24,15);H::setcolor(215);cout<<"ANT TRAINING CENTER";
	H::drawBoxDoubleLineWithBG(21,18,25,15,128);	
	
	H::drawBoxDoubleLineWithBG(23,19,21,2,247);	
	H::gotoxy(30,19);H::setcolor(244);cout<<"COURSE";
	H::gotoxy(28,21);H::setcolor(241);cout<<"C++ & OOP";
	
	H::drawBoxDoubleLineWithBG(23,24,21,2,247);
	H::gotoxy(30,24);H::setcolor(244);cout<<"TEACHER";
	H::gotoxy(29,26);H::setcolor(241);cout<<"UON HINSY";
	
	H::drawBoxDoubleLineWithBG(23,29,21,2,247);
	H::gotoxy(30,29);H::setcolor(244);cout<<"MENTOR";
	H::gotoxy(29,31);H::setcolor(241);cout<<"RUN LIHUO";
	
	//team
	H::drawBoxDoubleLineWithBG(52,18,25,15,128);
	
	H::drawBoxDoubleLineWithBG(104,12,70,24,230);
	H::foreColor(3);H::gotoxy(15,40);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [UP],[DOWN]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ESC] ";H::foreColor(3);cout << "TO GO BACK";
	
	int x = 0;      
	int prevX = 0;   
	char op;
	H::drawBoxDoubleLineWithBG(52,14,25,1,247); 
	H::drawBoxSingleLineWithBG(54,19,20,1,247);
	H::drawBoxSingleLineWithBG(54,23,20,1,247);
	H::drawBoxSingleLineWithBG(54,27,20,1,247);
	H::drawBoxSingleLineWithBG(54,31,20,1,247);
	string teamItems[5] = {
	    "TEAM",
	    "KHOM SOMCHHAI",
	    "CHHEAN VIMEANPICHTA",
	    "HENG LAY",
	    "THA SOPHEAK"
	};
	int posX[5] = {62, 57, 55, 59, 58};
	int posY[5] = {15, 20, 24, 28, 32};
	int boxY[5] = {14, 19, 23, 27, 31};
	
	
	for (int i = 0; i < 5; i++) {
	    H::drawBoxSingleLineWithBG(54, boxY[i], 20, 1, 247);
	    H::gotoxy(posX[i], posY[i]);
	    H::setcolor(241);
	    cout << teamItems[i];
	}
	
	
	auto highlight = [&](int idx) {
	    if (idx == 0)
	        H::drawBoxDoubleLineWithBG(52, boxY[idx], 25, 1, 213);
	    else
	        H::drawBoxSingleLineWithBG(54, boxY[idx], 20, 1, 213);
	
	    H::gotoxy(posX[idx], posY[idx]);
	    H::setcolor(215);
	    cout << teamItems[idx];
	};
	
	auto unhighlight = [&](int idx) {
	    if (idx == 0)
	        H::drawBoxDoubleLineWithBG(52, boxY[idx], 25, 1, 247);
	    else
	        H::drawBoxSingleLineWithBG(54, boxY[idx], 20, 1, 247);
	
	    H::gotoxy(posX[idx], posY[idx]);
	    H::setcolor(241);
	    cout << teamItems[idx];
	};
	
	
	auto showPreview = [&](int idx) {
	    H::drawBoxDoubleLineWithBG(104,12,70,24,230); 
	    switch(idx) {
	        case 0: MessageAboutUS::text(); break;
	        case 1: MessageAboutUS::Somchhai(); break;
	        case 2: MessageAboutUS::Vimeanpichta(); break;
	        case 3: MessageAboutUS::HengLay(); break;
	        case 4: MessageAboutUS::Sopheak(); break;
	    }
	};
	
	highlight(x);
	showPreview(x);
	
	do {
	    op = getch();
	    if (op == 27) return;
	
	    switch(op) {
	        case 72: 
	            prevX = x;
	            unhighlight(prevX);
	            x--;
	            if (x < 0) x = 4;
	            highlight(x);
	            showPreview(x);
	            break;
	
	        case 80: 
	            prevX = x;
	            unhighlight(prevX);
	            x++;
	            if (x > 4) x = 0;
	            highlight(x);
	            showPreview(x);
	            break;
	
	        case '1': Design::openURL("http://training.antkh.com/"); break;
	        case '2': Design::openURL("https://mptc.gov.kh/"); break;
	    }
	
	} while(op != 27); 
}
void MessageAboutUS::Somchhai(){
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(229);H::gotoxy(120, 16);cout << R"(╦╔═╦ ╦╔═╗╔╦╗  ╔═╗╔═╗╔╦╗╔═╗╦ ╦╦ ╦╔═╗╦)";
	H::foreColor(233);H::gotoxy(120, 17);cout << R"(╠╩╗╠═╣║ ║║║║  ╚═╗║ ║║║║║  ╠═╣╠═╣╠═╣║)";
	H::foreColor(229);H::gotoxy(120, 18);cout << R"(╩ ╩╩ ╩╚═╝╩ ╩  ╚═╝╚═╝╩ ╩╚═╝╩ ╩╩ ╩╩ ╩╩)";
	SetConsoleOutputCP(oldCP);
	H::gotoxy(120,22);H::setcolor(237);cout<<"UNIVERSITY  : NORTON UNIVERSITY";
	H::gotoxy(120,24);H::setcolor(237);cout<<"YEAR        : 2, SEMESTER II";
	H::gotoxy(120,26);H::setcolor(237);cout<<"MAJOR       : COMPUTER SCIENCE";
	H::gotoxy(120,28);H::setcolor(237);cout<<"HOMETOWN    : BATTAMBANG";
	H::gotoxy(120,30);H::setcolor(237);cout<<"CAREER GOAL : MOBILE APP DEVELOPER";
}
void MessageAboutUS::HengLay(){
	H::drawBoxDoubleLineWithBG(104,12,70,24,230);
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(229);H::gotoxy(120, 16);cout << R"(╦ ╦╔═╗╔╗╔╔═╗  ╦  ╔═╗╦ ╦)";
	H::foreColor(233);H::gotoxy(120, 17);cout << R"(╠═╣║╣ ║║║║ ╦  ║  ╠═╣╚╦╝)";
	H::foreColor(229);H::gotoxy(120, 18);cout << R"(╩ ╩╚═╝╝╚╝╚═╝  ╩═╝╩ ╩ ╩ )";
	SetConsoleOutputCP(oldCP);
	H::gotoxy(120,22);H::setcolor(237);cout<<"UNIVERSITY  : ROYAL UNIVERSITY OF PHNOM PENH";
	H::gotoxy(120,24);H::setcolor(237);cout<<"YEAR        : 4, SEMESTER I";
	H::gotoxy(120,26);H::setcolor(237);cout<<"MAJOR       : COMPUTER SCIENCE";
	H::gotoxy(120,28);H::setcolor(237);cout<<"HOMETOWN    : KOMPONG CHAM";
	H::gotoxy(120,30);H::setcolor(237);cout<<"CAREER GOAL : MOBILE APP DEVELOPER";
}
void MessageAboutUS::Vimeanpichta(){
	
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(229);H::gotoxy(115, 16);cout << R"(╔═╗╦ ╦╦ ╦╔═╗╔═╗╔╗╔  ╦  ╦╦╔╦╗╔═╗╔═╗╔╗╔╔═╗╦╔═╗╦ ╦╔╦╗╔═╗)";
	H::foreColor(233);H::gotoxy(115, 17);cout << R"(║  ╠═╣╠═╣║╣ ╠═╣║║║  ╚╗╔╝║║║║║╣ ╠═╣║║║╠═╝║║  ╠═╣ ║ ╠═╣)";
	H::foreColor(229);H::gotoxy(115, 18);cout << R"(╚═╝╩ ╩╩ ╩╚═╝╩ ╩╝╚╝   ╚╝ ╩╩ ╩╚═╝╩ ╩╝╚╝╩  ╩╚═╝╩ ╩ ╩ ╩ ╩)";
	SetConsoleOutputCP(oldCP);
	H::gotoxy(120,22);H::setcolor(237);cout<<"UNIVERSITY  : ACLEDA UNIVERSITY OF BUSINESS";
	H::gotoxy(120,24);H::setcolor(237);cout<<"YEAR        : 2, SEMESTER II";
	H::gotoxy(120,26);H::setcolor(237);cout<<"MAJOR       : COMPUTER SCIENCE AND ENGINEERING";
	H::gotoxy(120,28);H::setcolor(237);cout<<"HOMETOWN    : TBUNG KHMUM";
	H::gotoxy(120,30);H::setcolor(237);cout<<"CAREER GOAL : CROSS-PLATFORM DEVELOPER";
}
void MessageAboutUS::Sopheak(){
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(229);H::gotoxy(120, 16);cout << R"(╔╦╗╦ ╦╔═╗  ╔═╗╔═╗╔═╗╦ ╦╔═╗╔═╗╦╔═)";
	H::foreColor(233);H::gotoxy(120, 17);cout << R"( ║ ╠═╣╠═╣  ╚═╗║ ║╠═╝╠═╣║╣ ╠═╣╠╩╗)";
	H::foreColor(229);H::gotoxy(120, 18);cout << R"( ╩ ╩ ╩╩ ╩  ╚═╝╚═╝╩  ╩ ╩╚═╝╩ ╩╩ ╩)";
	SetConsoleOutputCP(oldCP);
	H::gotoxy(120,22);H::setcolor(237);cout<<"UNIVERSITY  : NORTON UNIVERSITY";
	H::gotoxy(120,24);H::setcolor(237);cout<<"YEAR        : 2, SEMESTER II";
	H::gotoxy(120,26);H::setcolor(237);cout<<"MAJOR       : COMPUTER SCIENCE";
	H::gotoxy(120,28);H::setcolor(237);cout<<"HOMETOWN    : TBUNG KHMUM";
	H::gotoxy(120,30);H::setcolor(237);cout<<"CAREER GOAL : MOBILE APP DEVELOPER";
}



///////////////// Body of Prototype class Desgin

void Design::SetCurrentDate(char* buffer, size_t size)
{
	time_t now = time(nullptr);
    tm* localTime = localtime(&now);

    strftime(buffer, size, "%d/%m/%Y %H:%M:%S", localTime);
}
void Design::SetCurrentDate2(char* buffer, size_t size)
{
	time_t now = time(nullptr);
    tm* localTime = localtime(&now);

    strftime(buffer, size, "%d-%m-%Y", localTime);
}
void Design::openURL(const char* url) 
{
    ShellExecute(0, "open", url, 0, 0, SW_SHOWNORMAL);
}
void Design::boxAni(int x, int y, int w, int h, int c)
{
	for(int i = x; i < w; i++)
	{
		for(int j = y; j < h; j++)
		{
			H::foreColor(c);H::gotoxy(i,j);cout << " ";
		}
	}
}
void Design::field(int x, int y, int c)
{
	H::foreColor(5+c);H::gotoxy(x,y);cout << R"( 	                                       )";H::foreColor(c);cout << R"(      _/ )";
	H::foreColor(2+c);H::gotoxy(x,y+1);cout << R"(                   -\-                    )";H::foreColor(c);cout << R"(       _/\  / )";
	H::foreColor(4+c);H::gotoxy(x,y+2);cout << R"(                                 _=~=_   )";H::foreColor(c);cout << R"(     ../   \/ )";
	H::foreColor(4+c);H::gotoxy(x,y+3);cout << R"(                                 |   |~=_)";H::foreColor(c);cout << R"(   ./ :     \ )";
	H::foreColor(4+c);H::gotoxy(x,y+4);cout << R"(       W|  ,              __|__  |   |  |)";H::foreColor(c);cout << R"(  /  `|' )";
	H::foreColor(4+c);H::gotoxy(x,y+5);cout << R"(      -::-/)              L___J  |===|  |)";H::foreColor(c);cout << R"(     \|/:     )";
	H::foreColor(4+c);H::gotoxy(x,y+6);cout << R"(       /\                |     |_|___|==|)";H::foreColor(c);cout << R"(     \|/:'  )";
	H::foreColor(4+c);H::gotoxy(x,y+7);cout << R"(      " |"               |     |     \  |)";H::foreColor(c);cout << R"(     \|X|/  )";
	H::foreColor(c);H::gotoxy(x,y+8);cout << R"(\ '''''''"""'''''''''"""""""""``````````````````````````````````\ )";
	H::foreColor(c);H::gotoxy(x,y+9);cout << R"( \'''''""""""`````````"""""""""""""``````````````````````````````\ )";
	H::foreColor(c);H::gotoxy(x,y+10);cout << R"(  \''''"""""""```````````""""""""""""`````````````````````````````\ )";
	H::foreColor(c);H::gotoxy(x,y+11);cout << R"(   \''''""""""""```````````"""""""""```````````````````````````````\  )";                                                         
	H::foreColor(c);H::gotoxy(x,y+12);cout << R"(    \---------------------------------------------------------------\ )";
}
void Design::clearText(int x, int y, int number_character, int color)
{
	H::foreColor(color);
	for(int i=0; i < number_character; i++)
	{
		H::gotoxy(x+i, y); cout << " ";
	}
}
void Design::loading1()
{
	H::setcursor(false, 0);
	H::HLine(84,39,10,7,223);
	H::HLine(84,42,10,7,220);
	H::VLine(84,38,4,7,219);
	H::VLine(94,38,4,7,219);
	for(int j = 1; j<3; j++)
	{
		H::foreColor(3);H::gotoxy(84,38);cout << "Loading...";
		for(int i = 1; i<10; i++)
		{
			H::HLine(83+i,39,2,4,223);
			H::HLine(83+i,39,1,7,223);H::delay(50);
		}
		for(int i = 1; i<5; i++)
		{
			H::VLine(94,37+i,1,4,219);H::delay(100);
			H::VLine(94,37+i,1,7,219);
			
		}
		for(int i = 1; i<10; i++)
		{
			H::HLine(92-i,42,2,4,220);
			H::HLine(93-i,42,1,7,220);H::delay(50);
		}
		for(int i = 1; i<5; i++)
		{
			H::VLine(84,42-i,1,4,219);H::delay(100);
			H::VLine(84,42-i,1,7,219);
		}
	}
}
void Design::loading2(int x, int y)
{
	H::drawBoxSingleLine(51,y-1,80,1,8);
	H::HLine(x+1,y,80,8,219);
	char a = 221;
	for(int i=1;i<=80;i++)
	{
		H::foreColor(170);H::gotoxy(x+i,y);cout << a;
		if(i<50)
		{
			H::delay(20);
		}
		if(i>=50&&i<70)
		{
			H::delay(100);
		}
		if(i>=70)
		{
			H::delay(20);
		}
		H::foreColor(1);H::gotoxy(x+33,y-2);cout << "LOADING " << i+20 << '%';
	}
}
void Design::clsAnimation1() //Animation clear screen
{
	for (int y = 0; y <= 45; y++) 
    {
        H::gotoxy(0, y);
        H::foreColor(0);

        for (int x = 0; x <= 180; x++) {
            cout << " ";
        }
		H::delay(2);
    }
}

void Design::clsAnimation2()
{
	for(int x = 0; x <= 180; x++)
	{
		for(int y = 0; y <= 23; y++)
		{
			H::setcursor(0, 0);
			H::foreColor(0);H::gotoxy(x, y);cout << " ";
			H::foreColor(0);H::gotoxy(180-x, y+23);cout << " ";
		}
	}
}
void Design::clsAnimation3()
{
	for(int x = 0; x <= 90; x++)
	{
		for(int y = 0; y <= 44; y++)
		{
			H::setcursor(0, 0);
			H::foreColor(128);H::gotoxy(x, y);cout << " ";
			H::foreColor(128);H::gotoxy(180-x, y);cout << " ";
			H::foreColor(0);H::gotoxy(x-2, y);cout << " ";
			H::foreColor(0);H::gotoxy(182-x, y);cout << " ";
		}
	}
	H::cls();
}
void Design::clsAnimation4()
{
	for(int x = 44; x <= 91; x++)
	{
		for(int y = 17; y <= 43; y++)
		{
			H::setcursor(0, 0);
			H::foreColor(102);H::gotoxy(x, y);cout << " ";
			H::foreColor(102);H::gotoxy(182-x, y);cout << " ";
			H::foreColor(0);H::gotoxy(x-2, y);cout << " ";
			H::foreColor(0);H::gotoxy(184-x, y);cout << " ";
		}
		H::delay(1);
	}
	H::clearBox(87,17,10,26,0);
}

void Design::inputPassword(string &pw, int size) 
{
	H::setcursor(1,0);
    pw.clear();
    bool hidden = true;

    while (true) 
	{
        int ch = _getch();

        if (ch == 13) 
		{
        	if (!pw.empty()) break;
            else continue; 
        }
        if (ch == 9) 
		{ // Ctrl+T toggle
            hidden = !hidden;
            H::foreColor(244);H::gotoxy(73,30);
            if (hidden) 
			{
                for (int i = 0; i < (int)pw.size(); ++i) cout << '*';
            } 
			else 
			{
                cout << pw;
            }
            continue;
        }
        if (ch == 8) 
		{ // Backspace
            if (!pw.empty()) 
			{
                pw.pop_back(); 
                cout << "\b \b";
            }
            continue;
        }
        if (ch >= 32 && ch <= 126 && (int)pw.size() < size) 
		{ 
		
            pw.push_back(static_cast<char>(ch));
            if (hidden) cout << '*';
            else cout << static_cast<char>(ch);
        }
    }
    H::setcursor(0,0);
}
void Design::inputPassword2(char pw[], int size, int x, int y, int color) 
{
    H::setcursor(1,0);
    int len = 0;
    bool hidden = true;

    pw[0] = '\0'; 

    while (true) 
	{
        int ch = _getch();

        if (ch == 13) 
		{
			if (len > 0) break;
            else continue;
        }
        if (ch == 9) 
		{                               // Tab 
            hidden = !hidden;
            H::foreColor(color);
            H::gotoxy(x,y);

            if (hidden) 
			{
                for (int i = 0; i < len; ++i) cout << '*';
            } else 
			{
                for (int i = 0; i < len; ++i) cout << pw[i];
            }
            continue;
        }
        if (ch == 8) 
		{                     // Backspace
            if (len > 0) 
			{
                len--;
                pw[len] = '\0';
                cout << "\b \b";
            }
            continue;
        }
        if (ch >= 32 && ch <= 126 && len < size - 1) 
		{                                       // printable chars, leave space for '\0'
            pw[len++] = static_cast<char>(ch);
            pw[len] = '\0';
            if (hidden) cout << '*';
            else cout << static_cast<char>(ch);
        }
    }
    H::setcursor(0,0);
}
void Design::pressKey(int x, int y)
{
	for(int i=1; i<=15; i++)
	{
		if(i==15)
		{
			i=1;
		}
		H::HLine(2,1,20,i,178);
		H::VLine(3,1,8,i,178);H::VLine(4,1,8,i,178);
		H::HLine(159,1,20,i,178);
		H::VLine(178,1,8,i,178);H::VLine(179,1,8,i,178);
		H::HLine(2,44,20,i,178);
		H::VLine(3,36,8,i,178);H::VLine(4,36,8,i,178);
		H::HLine(159,44,20,i,178);
		H::VLine(178,36,8,i,178);H::VLine(179,36,8,i,178);
		H::HLine(80,1,20,i,178);
		H::HLine(80,44,20,i,178);
		
		H::foreColor(i+191);H::gotoxy(x,y);cout << "=>";
		H::foreColor(i+191);H::gotoxy(x+29,y);cout << "<=";
		H::foreColor(i+1);H::gotoxy(x+3,y);cout << "PRESS ANY KEY TO CONTINUE";H::delay(400);
		if (kbhit()) 
		{
            getch();
            break;
        }
	}
}
void Design::intro()
{ 
	for(int i=1; i<=70; i++)
	{
		H::foreColor(4);H::gotoxy(53+i, 0);cout << R"(              |    /)";
		H::foreColor(4);H::gotoxy(53+i, 1);cout << R"(         \  ,g888)";H::foreColor(7);cout << R"(_  )";
		H::foreColor(4);H::gotoxy(53+i, 2);cout << R"(           d888)";H::foreColor(7);cout << R"((`  ).                   _)";
		H::foreColor(4);H::gotoxy(53+i, 3);cout << R"(  -  --==  888)";H::foreColor(7);cout << R"((     ).=--           .+(`  )`.)";
		H::foreColor(4);H::gotoxy(53+i, 4);cout << R"(           Y8P)";H::foreColor(7);cout << R"((       '`.          :(   .    ))";
		H::foreColor(7);H::gotoxy(53+i, 5);cout << R"(         .+(`(      .   )     .--  `.  (    ) ))";
		H::foreColor(7);H::gotoxy(53+i, 6);cout << R"(        ((    (..__.:'-'   .=(   )   ` _`  ) ))";
		H::foreColor(7);H::gotoxy(53+i, 7);cout << R"( `.     `(       ) )       (   .  )     (   )  ._)";
		H::foreColor(7);H::gotoxy(53+i, 8);cout << R"(   )      ` __.:'   )     (   (   ))     `-'.:(`  ))";
		H::foreColor(7);H::gotoxy(53+i, 9);cout << R"( )  )  ( )       --'       `- __.'         :(      )))";
		H::foreColor(7);H::gotoxy(53+i, 10);cout << R"( .-'  (_.'          .')                    `(    )  )))";
		H::foreColor(7);H::gotoxy(53+i, 11);cout << R"(                   (_  )                     ` __.:')";  
		
		H::foreColor(2);H::gotoxy(80-i, 7);cout << R"(     ___              _ ____  __           )";          
		H::foreColor(7);H::gotoxy(80-i, 8);cout << R"(    /   | ____ ______(_) __ )/ /___  ____  ____ ___  )"; 
		H::foreColor(3);H::gotoxy(80-i, 9);cout << R"(   / /| |/ __ `/ ___/ / __  / / __ \/ __ \/ __ `__ \ )"; 
		H::foreColor(1);H::gotoxy(80-i, 10);cout << R"(  / ___ / /_/ / /  / / /_/ / / /_/ / /_/ / / / / / / )"; 
		H::foreColor(7);H::gotoxy(80-i, 11);cout << R"( /_/  |_\__, /_/  /_/_____/_/\____/\____/_/ /_/ /_/  )"; 
		H::foreColor(7);H::gotoxy(80-i, 12);cout << R"(       /____/     )";                                   
		                                                                           
		H::foreColor(2);H::gotoxy(100-i, 12);cout << R"(    __  ___                                       __    ____         __        )";    
		H::foreColor(7);H::gotoxy(100-i, 13);cout << R"(   /  |/  /__ ____  ___ ____ ____ __ _  ___ ___  / /_  / __/_ _____ / /____ __ _  )"; 
		H::foreColor(3);H::gotoxy(100-i, 14);cout << R"(  / /|_/ / _ `/ _ \/ _ `/ _ `/ -_)  ' \/ -_) _ \/ __/ _\ \/ // (_-</ __/ -_)  ' \ )"; 
		H::foreColor(1);H::gotoxy(100-i, 15);cout << R"( /_/  /_/\_,_/_//_/\_,_/\_, /\__/_/_/_/\__/_//_/\__/ /___/\_, /___/\__/\__/_/_/_/ )"; 
		H::foreColor(7);H::gotoxy(100-i, 16);cout << R"(                       /___/                             /___/           )";     
		H::delay(25);    
	}
	H::foreColor(7);H::gotoxy(10, 20);cout << R"(                                   /\  )";H::delay(50);
	H::foreColor(7);H::gotoxy(130, 19);cout << R"(__          __ )"; 
	H::foreColor(7);H::gotoxy(10, 21);cout << R"(                              /\  //\\   )";H::delay(50);
	H::foreColor(7);H::gotoxy(130, 20);cout << R"(\\\        /// )";
	H::foreColor(3);H::gotoxy(10, 22);cout << R"(                       /\    //\\///\\\        /\   )";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 21);cout << R"( \\\  __  /// )";
	H::foreColor(3);H::gotoxy(10, 23);cout << R"(                      //\\  ///\////\\\\  /\  //\\  )";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 22);cout << R"(  \\\/__\/// )";
	H::foreColor(7);H::gotoxy(10, 24);cout << R"(         /\          /  ^ \/^ ^/^  ^  ^ \/^ \/  ^ \ )";H::delay(50);
	H::foreColor(7);H::gotoxy(130, 23);cout << R"(   \\\__/// )";
	H::foreColor(7);H::gotoxy(10, 25);cout << R"(        / ^\    /\  / ^   /  ^/ ^ ^ ^   ^\ ^/  ^^  \ )";H::delay(50);
	H::foreColor(7);H::gotoxy(130, 24);cout << R"(   |\\\///| )"; 
	H::foreColor(3);H::gotoxy(10, 26);cout << R"(       /^   \  / ^\/ ^ ^   ^ / ^  ^    ^  \/ ^   ^  \       * )";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 25);cout << R"(   |_XXXX_| )"; 
	H::foreColor(3);H::gotoxy(10, 27);cout << R"(      /  ^ ^ \/^  ^\ ^ ^ ^   ^  ^   ^   ____  ^   ^  \     /|\)";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 26);cout << R"(   \///\\\/ )"; 
	H::foreColor(7);H::gotoxy(10, 28);cout << R"(     / ^ ^  ^ \ ^  _\___________________|  |_____^ ^  \   /||o\ )";H::delay(50);
	H::foreColor(7);H::gotoxy(130, 27);cout << R"(   ///__\\\ )"; 
	H::foreColor(7);H::gotoxy(130, 28);cout << R"(  ///1878\\\ )";
	H::foreColor(7);H::gotoxy(10, 29);cout << R"(    / ^^  ^ ^ ^\  /______________________________\ ^ ^ \ /|o|||\ )";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 29);cout << R"( ///______\\\ )";
	H::foreColor(3);H::gotoxy(10, 30);cout << R"(   /  ^  ^^ ^ ^  /________________________________\  ^  /|||||o|\ )";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 30);cout << R"(///________\\\ )";
	H::foreColor(3);H::gotoxy(10, 31);cout << R"(  /^ ^  ^ ^^  ^    ||___|___||||||||||||___|__|||      /||o||||||\ )";  H::delay(50);
	H::foreColor(7);H::gotoxy(130, 31);cout << R"(~|__________|~ )";
	H::foreColor(7);H::gotoxy(10, 32);cout << R"( / ^   ^   ^    ^  ||___|___||||||||||||___|__|||          | |        )";  H::delay(50); 
	H::foreColor(7);H::gotoxy(130, 32);cout << R"( ||_||  ||_|| )"; 
	H::foreColor(7);H::gotoxy(10, 33);cout << R"(/ ^ ^ ^  ^  ^  ^   ||||||||||||||||||||||||||||||oooooooooo| |ooooooo  )";H::delay(50);
	H::foreColor(7);H::gotoxy(100, 33);cout << string(75, 209);
	H::foreColor(3);H::gotoxy(10, 34);cout << R"(ooooooooooooooooooooooooooooooooooooooooooooooooooooooooo)";H::delay(50);
	H::foreColor(1);H::gotoxy(130, 33);cout << R"( |___|  |___| )";
	
	H::foreColor(7);H::gotoxy(10, 18);cout << R"(           /^v^\)";
	H::foreColor(3);H::gotoxy(10, 19);cout << R"(         /^v^\                      /^v^\)";
	H::foreColor(2);H::gotoxy(10, 20);cout << R"(                /^v^\)";
	H::foreColor(4);H::gotoxy(10, 22);cout << R"(      /^v^\)";
	
	H::foreColor(4);H::gotoxy(10, 35);cout << R"(  |`o``\  ,     )";
	H::foreColor(4);H::gotoxy(10, 36);cout << R"(  |_|-/ \_|__  )"; 
	H::foreColor(7);H::gotoxy(10, 37);cout << R"( _/..\-.\|   |  )"; 
	H::foreColor(7);H::gotoxy(10, 38);cout << R"(  \""/`````(o) )";
	for(int i = 10; i<=170; i+=5)
	{
		H::foreColor(7);H::gotoxy(i, 39);cout << "-";
	}	
	H::foreColor(7);H::gotoxy(30, 40);cout << R"(    \\|//)"; 
	H::foreColor(2);H::gotoxy(30, 41);cout << R"(     \|/)"; 
	H::foreColor(2);H::gotoxy(30, 42);cout << R"(     \|/)"; 
	H::foreColor(7);H::gotoxy(30, 43);cout << R"(      |)"; 
	H::foreColor(2);H::gotoxy(30, 44);cout << R"(_\|/__|_\|/____\|/_)";
	  
	H::foreColor(7);H::gotoxy(130, 40);cout << R"(    \\|//)"; 
	H::foreColor(2);H::gotoxy(130, 41);cout << R"(     \|/)"; 
	H::foreColor(2);H::gotoxy(130, 42);cout << R"(     \|/)"; 
	H::foreColor(7);H::gotoxy(130, 43);cout << R"(      |)"; 
	H::foreColor(2);H::gotoxy(130, 44);cout << R"(_\|/__|_\|/____\|/_)"; 
	
	
	H::HLine(2,1,20,3,178);
	H::VLine(3,1,8,3,178);H::VLine(4,1,8,3,178);
	
	H::HLine(159,1,20,3,178);
	H::VLine(178,1,8,3,178);H::VLine(179,1,8,3,178);
	
	H::HLine(2,44,20,3,178);
	H::VLine(3,36,8,3,178);H::VLine(4,36,8,3,178);
	
	H::HLine(159,44,20,3,178);
	H::VLine(178,36,8,3,178);H::VLine(179,36,8,3,178);
	
	H::HLine(80,1,20,3,178);
	H::HLine(80,44,20,3,178);
	
	for(int i=1; i<=34; i++)
	{
		H::drawBoxSingleLineWithBG(180-i,14,i,1,128);H::delay(20);
	}
	H::foreColor(134);H::gotoxy(147,15);cout << "ANT | TECHNOLOGY TRAINING CENTER";
	Design::pressKey(75, 42);
	Design::loading2(50,37);
//	for(int i=1; i<=150; i++)
//	{
//		H::foreColor(4);H::gotoxy(10+i, 35);cout << R"(  |`o``\  ,     )";
//		H::foreColor(4);H::gotoxy(10+i, 36);cout << R"(  |_|-/ \_|__  )"; 
//		H::foreColor(7);H::gotoxy(10+i, 37);cout << R"( _/..\-.\|   |  )"; 
//		H::foreColor(7);H::gotoxy(10+i, 38);cout << R"( \""/`````(o) )";
//		H::delay(10);
//	}

	Design::clsAnimation3();
}
void Design::borderAni()
{
	char a = 178;
	for(int i=2; i<=90; i++)
	{
		H::foreColor(7);H::gotoxy(92-i, 1);cout << a;
		H::foreColor(7);H::gotoxy(88+i, 1);cout << a;H::delay(1);
	}
	for(int i=2; i<=44; i++)
	{
		H::foreColor(7);H::gotoxy(2, i);cout << a << a;
		H::foreColor(7);H::gotoxy(177, i);cout << a << a;
	}
	for(int i=2; i<=90; i++)
	{
		H::foreColor(7);H::gotoxy(i, 44);cout << a;
		H::foreColor(7);H::gotoxy(178-i, 44);cout << a;
	}
	H::VLine(91,1,42,7,178);
	H::VLine(92,1,42,7,178);
	H::HLine(4,10,86,7,178);

	H::foreColor(135);H::gotoxy(4,40);cout << R"(  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  )";
	H::foreColor(135);H::gotoxy(4,41);cout << R"(__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__)";
	H::foreColor(135);H::gotoxy(4,42);cout << R"(  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  )";
	H::foreColor(135);H::gotoxy(4,43);cout << R"(__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__/  \__)";
		
}
void Design::loginDesign()
{

	H::drawBoxSingleLineWithBG(49,1,87,6,145);	
	H::drawBoxSingleLineWithBG(44,3,87,6,247); 
	
	H::foreColor(245);H::gotoxy(46, 3);cout << R"(  ____   ____  ____   ____  ____   _       ___    ___   ___ ___      ___ ___  _____ )";
	H::foreColor(249);H::gotoxy(46, 4);cout << R"( /    | /    ||    \ |    ||    \ | |     /   \  /   \ |   |   |    |   |   |/ ___/ )";
	H::foreColor(245);H::gotoxy(46, 5);cout << R"(|  o  ||   __||  D  ) |  | |  o  )| |    |     ||     || _   _ |    | _   _ (   \_  )";
	H::foreColor(249);H::gotoxy(46, 6);cout << R"(|     ||  |  ||    /  |  | |     || |___ |  O  ||  O  ||  \_/  |    |  \_/  |\__  | )";
	H::foreColor(245);H::gotoxy(46, 7);cout << R"(|  _  ||  |_ ||    \  |  | |  O  ||     ||     ||     ||   |   |    |   |   |/  \ | )";
	H::foreColor(245);H::gotoxy(46, 8);cout << R"(|  |  ||     ||  .  \ |  | |     ||     ||     ||     ||   |   |    |   |   |\    | )";
	H::foreColor(245);H::gotoxy(46, 9);cout << R"(|__|__||___,_||__|\_||____||_____||_____| \___/  \___/ |___|___|    |___|___| \___| )";
	
	H::drawBoxSingleLineWithBG(8,14,31,1,179);
	H::drawBoxSingleLineWithBG(8,42,31,1,179);
	H::drawBoxSingleLineWithBG(13,17,21,23,213);
	H::HLine(7,13,3,3,219);
	H::HLine(13,13,3,3,219);
	H::HLine(19,13,3,3,219);
	H::HLine(25,13,3,3,219);
	H::HLine(31,13,3,3,219);
	H::HLine(37,13,3,3,219);
	
	H::VLine(32,0,12,8,219);
	
	H::HLine(16,2,15,1,219);
	H::HLine(16,3,15,4,219);
	H::HLine(16,4,15,4,219);
	H::HLine(16,5,15,1,219);
	H::foreColor(199);H::gotoxy(19,3);cout << "/\\ /\\ /\\";
	H::foreColor(199);H::gotoxy(19,4);cout << "--------";
	
	H::HLine(14,15,19,8,219);
	H::HLine(14,42,19,8,219);
	H::HLine(12,43,23,8,219);
	
	H::drawBoxSingleLineWithBG(17,35,13,2,8);
	H::HLine(16,35,15,1,223);
	H::HLine(16,38,15,1,220);
	H::VLine(17,34,4,1,219);
	H::VLine(31,34,4,1,219);
	/////////////////
	H::drawBoxSingleLineWithBG(142,14,31,1,179);
	H::drawBoxSingleLineWithBG(142,42,31,1,179);
	H::drawBoxSingleLineWithBG(147,17,21,23,213);
	
	H::HLine(141,13,3,3,219);
	H::HLine(147,13,3,3,219);
	H::HLine(153,13,3,3,219);
	H::HLine(159,13,3,3,219);
	H::HLine(165,13,3,3,219);
	H::HLine(171,13,3,3,219);
	
	H::VLine(166,0,12,8,219);
	
	H::HLine(150,2,15,1,219);
	H::HLine(150,3,15,4,219);
	H::HLine(150,4,15,4,219);
	H::HLine(150,5,15,1,219);
	H::foreColor(199);H::gotoxy(153,3);cout << "/\\ /\\ /\\";
	H::foreColor(199);H::gotoxy(153,4);cout << "--------";
	
	H::HLine(148,15,19,8,219);
	H::HLine(148,42,19,8,219);
	H::HLine(146,43,23,8,219);
	
	H::drawBoxSingleLineWithBG(151,35,13,2,8);
	H::HLine(150,35,15,1,223);
	H::HLine(150,38,15,1,220);
	H::VLine(151,34,4,1,219);
	H::VLine(165,34,4,1,219);
	
	Design::field(56,29,2);
	H::HLine(53,28,75,1,220);
	H::HLine(54,42,74,1,220);
	H::VLine(54,28,14,1,219);
	H::VLine(128,28,14,1,219);
	
	H::drawBoxSingleLineWithBG(45,18,91,5,145);
	H::DrawBoxBG(46,18,89,5,112);
	
	H::DrawBoxBG(44,23,2,11,145);
	H::DrawBoxBG(135,23,2,11,145);
	H::DrawBoxBG(44,34,9,1,145);
	H::DrawBoxBG(128,34,9,1,145);
	H::foreColor(3);H::gotoxy(48,26);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [LEFT],[RIGHT]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";
	
}
void Design::loginAdminBox()
{
	H::drawBoxSingleLineWithBG(62,19,56,15,128);
	H::VLine(90,13,3,6,219);
	H::VLine(92,13,3,6,219);
	H::DrawBoxBG(48,13,84,1,51);
	H::DrawBoxBG(48,14,84,1,85);
	H::DrawBoxBG(48,11,3,2,51);
	H::DrawBoxBG(129,11,3,2,51);
	
	H::DrawBoxBG(54,12,3,1,51);
	H::DrawBoxBG(123,12,3,1,51);
	H::DrawBoxBG(89,12,3,1,51);

	
	H::HLine(61,17,58,1,223);
	H::VLine(62,16,2,1,219);
	H::VLine(119,16,2,1,219);
	
	H::HLine(61,37,58,1,220);
	H::VLine(62,35,2,1,219);
	H::VLine(119,35,2,1,219);
	
	H::VLine(58,18,17,1,219);
	H::HLine(58,19,3,1,223);
	H::HLine(58,35,3,1,220);
	
	H::VLine(123,18,17,1,219);
	H::HLine(119,19,3,1,223);
	H::HLine(119,35,3,1,220);
	
	H::VLine(53,15,7,7,219);
	H::VLine(55,15,11,7,219);
	H::VLine(126,15,11,7,219);
	H::VLine(128,15,7,7,219);
	H::VLine(51,15,3,7,219);
	H::VLine(130,15,3,7,219);
	H::foreColor(6);H::gotoxy(66,18);cout << "AGRIBLOOM MANAGEMENT SYSTEM >>>> LOGIN AS ADMIN";
	H::foreColor(135);H::gotoxy(71,22);cout << "USERNAME";
	H::foreColor(135);H::gotoxy(71,28);cout << "PASSWORD";
	H::drawBoxDoubleLineWithBG(72,23,36,1,247);H::foreColor(244);
	H::drawBoxDoubleLineWithBG(72,29,36,1,247);H::foreColor(244);
	H::foreColor(131);H::gotoxy(72,32);cout << "PRESS TAB FOR HIDE OR SHOW PASSWORD";
}
void Design::registerBox()
{
	H::drawBoxSingleLineWithBG(62,19,56,15,128);
	H::VLine(90,13,3,6,219);
	H::VLine(92,13,3,6,219);
	H::DrawBoxBG(48,13,84,1,51);
	H::DrawBoxBG(48,14,84,1,85);
	H::DrawBoxBG(48,11,3,2,51);
	H::DrawBoxBG(129,11,3,2,51);
	
	H::DrawBoxBG(54,12,3,1,51);
	H::DrawBoxBG(123,12,3,1,51);
	H::DrawBoxBG(89,12,3,1,51);

	
	H::HLine(61,17,58,1,223);
	H::VLine(62,16,2,1,219);
	H::VLine(119,16,2,1,219);
	
	H::HLine(61,37,58,1,220);
	H::VLine(62,35,2,1,219);
	H::VLine(119,35,2,1,219);
	
	H::VLine(58,18,17,1,219);
	H::HLine(58,19,3,1,223);
	H::HLine(58,35,3,1,220);
	
	H::VLine(123,18,17,1,219);
	H::HLine(119,19,3,1,223);
	H::HLine(119,35,3,1,220);
	
	H::VLine(53,15,7,7,219);
	H::VLine(55,15,11,7,219);
	H::VLine(126,15,11,7,219);
	H::VLine(128,15,7,7,219);
	H::VLine(51,15,3,7,219);
	H::VLine(130,15,3,7,219);
	H::foreColor(6);H::gotoxy(66,18);cout << "AGRIBLOOM MANAGEMENT SYSTEM >>>> LOGIN AS ADMIN";
	H::foreColor(131);H::gotoxy(72,32);cout << "PRESS TAB FOR HIDE OR SHOW PASSWORD";
}
void Design::adminMenuDesign()
{

	H::drawBoxSingleLineWithBG(39,1,111,5,247);
	H::drawBoxSingleLineWithBG(34,3,111,5,128);
	H::foreColor(135);H::gotoxy(47, 4);cout << R"(_____________________  ______________   __   ______  ________________   ______  __)";
	H::foreColor(131);H::gotoxy(47, 5);cout << R"(___    |__  __ \__   |/  /___  _/__  | / /   ___   |/  /__  ____/__  | / /_  / / /)";
	H::foreColor(135);H::gotoxy(47, 6);cout << R"(__  /| |_  / / /_  /|_/ / __  / __   |/ /    __  /|_/ /__  __/  __   |/ /_  / / / )";
	H::foreColor(131);H::gotoxy(47, 7);cout << R"(_  ___ |  /_/ /_  /  / / __/ /  _  /|  /     _  /  / / _  /___  _  /|  / / /_/ /  )";
	H::foreColor(135);H::gotoxy(47, 8);cout << R"(/_/  |_/_____/ /_/  /_/  /___/  /_/ |_/      /_/  /_/  /_____/  /_/ |_/  \____/   )";                                                                                         

	
	H::HLine(20,18,52,5,223);
	H::drawBoxSingleLineWithBG(20,18,0,24,82);
	H::drawBoxSingleLineWithBG(70,18,0,24,82);
	
	H::drawBoxSingleLineWithBG(16,17,2,25,146);
	H::drawBoxSingleLineWithBG(72,17,2,25,146);
	H::drawBoxSingleLineWithBG(13,12,64,3,117);
	H::HLine(6,43,9,1,219);
	H::HLine(9,42,6,5,219);
	H::HLine(12,41,3,2,219);
	
	H::HLine(75,43,9,1,219);
	H::HLine(75,42,6,5,219);
	H::HLine(75,41,3,2,219);
	
	H::drawBoxSingleLineWithBG(90,14,80,26,247);
	H::drawBoxSingleLineWithBG(92,15,76,24,145);
	Design::boxAni(93,16,167,40,128);
	H::HLine(85,12,20,3,219);
	H::VLine(86,12,7,3,219);
	H::VLine(87,12,7,3,219);
	for(int i = 1; i < 30; i+=2)
	{
		H::HLine(105+i,12,1,i,219);
	}
	
	H::HLine(155,43,20,3,219);
	H::VLine(174,35,7,3,219);
	H::VLine(175,35,7,3,219);
	for(int i = 1; i < 30; i+=2)
	{
		H::HLine(124+i,43,1,i,219);
	}
	
	H::foreColor(3);H::gotoxy(20,17);cout << "USE ARROW ";H::foreColor(4);cout<<"KEYS(UP, DOWN)";H::foreColor(3);cout<<" AND ";H::foreColor(4);cout<<"ENTER ";H::foreColor(3);cout<<"TO SELECT OPTION";
	H::foreColor(2);H::gotoxy(1, 44);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 45);cout << R"( ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";

}

void Design::home1()
{
	H::foreColor(134);H::gotoxy(97, 19);cout << R"(          .      '      .)";
	H::foreColor(134);H::gotoxy(97, 20);cout << R"(    .      .     :     .      .)";
	H::foreColor(134);H::gotoxy(97, 21);cout << R"(     '.        ______       .')";
	H::foreColor(134);H::gotoxy(97, 22);cout << R"(       '  _.-"`      `"-._ ')";
	H::foreColor(134);H::gotoxy(97, 23);cout << R"(        .'                '.       )";
	H::foreColor(134);H::gotoxy(97, 24);cout << R"( `'--. /                    \ .--'`)";
	H::foreColor(134);H::gotoxy(97, 25);cout << R"(      /      SMART FARM      \)";
	H::foreColor(134);H::gotoxy(97, 26);cout << R"(     ;                        ;)";
	H::foreColor(134);H::gotoxy(97, 27);cout << R"(- -- |                        | -- -)";
	H::foreColor(134);H::gotoxy(97, 28);cout << R"(     |    )";H::foreColor(131);cout << R"( _.               )";H::foreColor(134);cout << R"(  |)";
	H::foreColor(134);H::gotoxy(97, 29);cout << R"(     ;    )";H::foreColor(135);cout << R"(/__`A   ,_        )";H::foreColor(134);cout << R"(  ; )";
	H::foreColor(134);H::gotoxy(97, 30);cout << R"( .-'  \   )";H::foreColor(131);cout << R"(|= |;._.}{__      )";H::foreColor(134);cout << R"( /  '-.)";
	H::foreColor(134);H::gotoxy(97, 31);cout << R"(    _.-""-)";H::foreColor(135);cout << R"(|.' # '. `  `)";H::foreColor(134);cout << R"(.--{}<._ )";
	H::foreColor(131);H::gotoxy(97, 32);cout << R"(          /  #   \     \  x   `")";
	H::foreColor(135);H::gotoxy(97, 33);cout << R"(     ----/        \_.-'|--X----)";
	H::foreColor(131);H::gotoxy(97, 34);cout << R"(     -=_ |         |    |- X.  =_)";
	H::foreColor(135);H::gotoxy(97, 35);cout << R"(    - __ |_________|_.-'|_X-X##)";
	H::foreColor(130);H::gotoxy(97, 36);cout << R"(    ;''`'-._|_|;:;_.-'` '::.  `"-)";
	H::foreColor(130);H::gotoxy(97, 37);cout << R"(     .:;.      .:.   ::.     '::.)";	
			
	
	H::foreColor(135);H::gotoxy(136, 27);cout << R"(             +&-)";
	H::foreColor(131);H::gotoxy(136, 28);cout << R"(           _.-^-._    .--.)";
	H::foreColor(135);H::gotoxy(136, 29);cout << R"(        .-'  _    '-. |__|)";
	H::foreColor(131);H::gotoxy(136, 30);cout << R"(       /     |_|     \|  |)";
	H::foreColor(135);H::gotoxy(136, 31);cout << R"(      /               \  |)";
	H::foreColor(131);H::gotoxy(136, 32);cout << R"(     //     _____     |\ |)";
	H::foreColor(135);H::gotoxy(136, 33);cout << R"(    /||    |==|==|    |  |)";
	H::foreColor(131);H::gotoxy(136, 34);cout << R"(     ||    |--|--|    |  |)";
	H::foreColor(135);H::gotoxy(136, 35);cout << R"(     ||    |==|==|    |  |)";
	H::foreColor(130);H::gotoxy(136, 36);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
}
void Design::people1(int x, int y, int c)
{
H::foreColor(c+5);H::gotoxy(x, y);cout << R"(     ___       ___       ___       ___     )";  
H::foreColor(c+5);H::gotoxy(x, y+1);cout << R"(    //\\\     /_/\\     //\_\\    //\\\ )";    
H::foreColor(c+5);H::gotoxy(x, y+2);cout << R"(   ( o o )   ( o o )   ( o o )\  ( o o )  )"; 
H::foreColor(c+5);H::gotoxy(x, y+3);cout << R"(    \_-_/     \_-_/     \_-_/||   \_-_/    )";
H::foreColor(c+6);H::gotoxy(x, y+4);cout << R"(   / \|/ \   / \|/ \   / \|/ \|  / \|/ \   )";
H::foreColor(c+6);H::gotoxy(x, y+5);cout << R"(  / | . | \ / | . | \ / | . | \ / | . | \ )";
H::foreColor(c+6);H::gotoxy(x, y+6);cout << R"(  \_| . |_/ \_| . |_/ \_| . |_/ \_| . |_/ )";
H::foreColor(c+6);H::gotoxy(x, y+7);cout << R"(   \|___|/   \|___|/   \|___|/   \|___|/  )";
H::foreColor(c);H::gotoxy(x, y+8);cout << R"(    | | |     | | |     | | |     | | | )";
H::foreColor(c);H::gotoxy(x, y+9);cout << R"(___ | | | ___ | | | ___ | | | ___ | | | ___)";
H::foreColor(c);H::gotoxy(x, y+10);cout << R"(    |_|_|     |_|_|     |_|_|     |_|_| )";
H::foreColor(c);H::gotoxy(x, y+11);cout << R"(    (_|_)     (_|_)     (_|_)     (_|_) )";

}
void Design::logout()
{
	H::foreColor(135);H::gotoxy(108, 24);cout << R"( ____________________       )";H::foreColor(129);cout << R"(  _____________)";
	H::foreColor(135);H::gotoxy(108, 25);cout << R"(|      |             |     )";H::foreColor(129);cout << R"( ||           ||)";
	H::foreColor(135);H::gotoxy(108, 26);cout << R"(|      |           _ |     )";H::foreColor(129);cout << R"( ||           ||)";
	H::foreColor(135);H::gotoxy(108, 27);cout << R"(|------|          | `-._|\ )";H::foreColor(129);cout << R"( ||           ||)";
	H::foreColor(135);H::gotoxy(108, 28);cout << R"(|      |          |       \)";H::foreColor(129);cout << R"( ||___________||)";
	H::foreColor(135);H::gotoxy(108, 29);cout << R"(|      |          |    _  /)";H::foreColor(129);cout << R"( |   _______   |)";
	H::foreColor(135);H::gotoxy(108, 30);cout << R"(|------|------.---|_.-' |/ )";H::foreColor(129);cout << R"( |  |    __ |  |)";
	H::foreColor(135);H::gotoxy(108, 31);cout << R"(|      |      |      |     )";H::foreColor(129);cout << R"( |  |   |__||  |)";
	H::foreColor(135);H::gotoxy(108, 32);cout << R"(|______|______|______|     )";H::foreColor(129);cout << R"( '--|_______|--' )";
}
void Design::problemAscii(int x, int y)
{
	H::foreColor(134);H::gotoxy(x, y);cout << R"(                                |     | )";
	H::foreColor(134);H::gotoxy(x, y+1);cout << R"(                                \\_V_// )";
	H::foreColor(134);H::gotoxy(x, y+2);cout << R"(                                \/=|=\/ )";
	H::foreColor(134);H::gotoxy(x, y+3);cout << R"(                                 [=v=] )";
	H::foreColor(135);H::gotoxy(x, y+4);cout << R"(                               __)";H::foreColor(134);cout<<R"(\___/)";H::foreColor(135);cout<<R"(_____ )";
	H::foreColor(135);H::gotoxy(x, y+5);cout << R"(                              /..)";H::foreColor(137);cout<<R"([  _____  ] )";
	H::foreColor(135);H::gotoxy(x, y+6);cout << R"(                             /_  )";H::foreColor(137);cout<<R"([ [  M /] ] )";
	H::foreColor(135);H::gotoxy(x, y+7);cout << R"(                            /../.)";H::foreColor(137);cout<<R"([ [ M /@] ] )";
	H::foreColor(135);H::gotoxy(x, y+8);cout << R"(                           <-->[_)";H::foreColor(137);cout<<R"([ [M /@/] ] )";
	H::foreColor(135);H::gotoxy(x, y+9);cout << R"(                          /../ [.)";H::foreColor(137);cout<<R"([ [ /@/ ] ] )";
	H::foreColor(134);H::gotoxy(x, y+10);cout << R"(     _________________]\)";H::foreColor(135);cout<<R"( /__/  [_)";H::foreColor(137);cout<<R"([ [/@/ C] ] )";
	H::foreColor(134);H::gotoxy(x, y+11);cout << R"(    <_________________>>0---])";H::foreColor(135);cout<<R"(  [=)";H::foreColor(137);cout<<R"(\ \@/ C / / )";
	H::foreColor(134);H::gotoxy(x, y+12);cout << R"(       ___      ___   ]/000o )";H::foreColor(137);cout<<R"(  /__)";H::foreColor(137);cout<<R"(\ \ C / / )";
	H::foreColor(134);H::gotoxy(x, y+13);cout << R"(          \    /              )";H::foreColor(137);cout<<R"(/....)";H::foreColor(137);cout<<R"(\ \_/ / )";
	H::foreColor(134);H::gotoxy(x, y+14);cout << R"(       ....\||/....           )";H::foreColor(137);cout<<R"([___/=)";H::foreColor(137);cout<<R"(\___/ )";
	H::foreColor(134);H::gotoxy(x, y+15);cout << R"(      .    .  .    .          )";H::foreColor(137);cout<<R"([...] [...] )";
	H::foreColor(134);H::gotoxy(x, y+16);cout << R"(     .      ..      .         )";H::foreColor(137);cout<<R"([___/ \___] )";
	H::foreColor(134);H::gotoxy(x, y+17);cout << R"(     .    0 .. 0    .         )";H::foreColor(137);cout<<R"(<---> <---> )";
	H::foreColor(134);H::gotoxy(x, y+18);cout << R"(  /\/\.    .  .    ./\/\      )";H::foreColor(137);cout<<R"([..]   [..] )";
	H::foreColor(134);H::gotoxy(x, y+18);cout << R"( / / / .../|  |\... \ \ \   )";H::foreColor(137);cout<<R"( _[__]   [__]_ )";
	H::foreColor(134);H::gotoxy(x, y+19);cout << R"(/ / /       \/       \ \ \  )";H::foreColor(137);cout<<R"([____>   <____] )";

}
void Design::moneyAscii(int x, int y)
{
	
	H::foreColor(135);H::gotoxy(x, y);cout << R"(|#######====================#######| )";
	H::foreColor(135);H::gotoxy(x, y+1);cout << R"(|#(1)*UNITED STATES OF AMERICA*(1)#| )";
	H::foreColor(135);H::gotoxy(x, y+2);cout << R"(|#**         )";H::foreColor(134);cout<<R"( /===\ )";H::foreColor(135);cout<<R"(  ********  **#| )";
	H::foreColor(135);H::gotoxy(x, y+3);cout << R"(|*# {G}      )";H::foreColor(134);cout<<R"(| (") |)";H::foreColor(135);cout<<R"(             #*| )";
	H::foreColor(135);H::gotoxy(x, y+4);cout << R"(|#*  ******  )";H::foreColor(134);cout<<R"(| /v\ |)";H::foreColor(135);cout<<R"(    O N E    *#| )";
	H::foreColor(135);H::gotoxy(x, y+5);cout << R"(|#(1)        )";H::foreColor(134);cout<<R"( \===/ )";H::foreColor(135);cout<<R"(           (1)#| )";
	H::foreColor(135);H::gotoxy(x, y+6);cout << R"(|##=========ONE DOLLAR===========##| )";

}
void Design::home2(int x, int y)
{

	H::foreColor(129);H::gotoxy(x, y);cout << R"(____________________________                  ___________________ )";
	H::foreColor(129);H::gotoxy(x, y+1);cout << R"(|                           |               ,'                   `. )";
	H::foreColor(134);H::gotoxy(x, y+2);cout << R"(|       CROP SUPPLIER       |              /                       \ )";
	H::foreColor(134);H::gotoxy(x, y+3);cout << R"(|                           |             |     SALE MANAGEMENT     | )";
	H::foreColor(129);H::gotoxy(x, y+4);cout << R"(|___________________________|      ^      |                         | )";
	H::foreColor(134);H::gotoxy(x, y+5);cout << R"(|            ||            |       ||)   )";H::foreColor(129);cout << R"(  \                       / )";
	H::foreColor(134);H::gotoxy(x, y+6);cout << R"(|_.-._  _.-._||_______     |      ((|    )";H::foreColor(129);cout << R"(   `._______   _________,' )";
	H::foreColor(134);H::gotoxy(x, y+7);cout << R"(|_.-._||_.-._||         o  |______ ||_____________  / ,'____________ )";
	H::foreColor(134);H::gotoxy(x, y+8);cout << R"(|_.-._||_.-._||_________   |   )";H::foreColor(129);cout << R"(       ._.          /,'  * , )";
	H::foreColor(134);H::gotoxy(x, y+9);cout << R"(|_.-._||_.-._||      o     |   )";H::foreColor(129);cout << R"(  .--'|   |`--.    /'    .\| )";
	H::foreColor(135);H::gotoxy(x, y+10);cout << R"(|_.-._||_.-._|| _____      |   )";H::foreColor(129);cout << R"(  \    `-'    / )";
	H::foreColor(135);H::gotoxy(x, y+11);cout << R"(|     ____   ||            |   )";H::foreColor(129);cout << R"(   `._______,' )";
	H::foreColor(135);H::gotoxy(x, y+12);cout << R"(|\  \_\   \ \||____________|   )";H::foreColor(135);cout << R"(     (  ]  ) )";
	H::foreColor(135);H::gotoxy(x, y+13);cout << R"(\ \__\ \   \ \  \  \_\  \  \    )";H::foreColor(135);cout << R"(     ('=`) )";
	H::foreColor(135);H::gotoxy(x, y+14);cout << R"( \ \  \ \   \ \  \  \ \O)\  \  )";H::foreColor(135);cout << R"(  .---.`-'.---. )";
	H::foreColor(130);H::gotoxy(x, y+15);cout << R"("""`""`""`"""`"`""`""`"`""""'  )";H::foreColor(135);cout << R"(/ `.           \ )";
}
void Design::computerAscii(int x, int y)
{
	H::foreColor(135);H::gotoxy(x, y);cout << R"(  ___   _      ___   _      ___   _      ___   _      ___   _ )";
	H::foreColor(135);H::gotoxy(x, y+1);cout << R"( [(_)] |=|    [(_)] |=|    [(_)] |=|    [(_)] |=|    [(_)] |=| )";
	H::foreColor(134);H::gotoxy(x, y+2);cout << R"(  '-`  |_|     '-`  |_|     '-`  |_|     '-`  |_|     '-`  |_| )";
	H::foreColor(134);H::gotoxy(x, y+3);cout << R"( /mmm/  /     /mmm/  /     /mmm/  /     /mmm/  /     /mmm/  / )";
	H::foreColor(135);H::gotoxy(x, y+4);cout << R"(       |____________|____________|____________|____________| )";
	H::foreColor(135);H::gotoxy(x, y+5);cout << R"(                             |            |            | )";
	H::foreColor(134);H::gotoxy(x, y+6);cout << R"(                         ___  \_      ___  \_      ___  \_ )";
	H::foreColor(134);H::gotoxy(x, y+7);cout << R"(                        [(_)] |=|    [(_)] |=|    [(_)] |=| )";
	H::foreColor(135);H::gotoxy(x, y+8);cout << R"(                         '-`  |_|     '-`  |_|     '-`  |_| )";
	H::foreColor(135);H::gotoxy(x, y+9);cout << R"(                        /mmm/        /mmm/        /mmm/ )";
	}
void Design::cashAscii(int x, int y)
{
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);   
	H::foreColor(135);H::gotoxy(x, y);cout << R"(⠀⠀⠀⠀⠀⠀⢯⠙⠩⠀⡇⠊⠽⢖⠆⠀⠀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+1);cout << R"(⠀⠀⠀⠀⠀⠀⠀⠱⣠⠀⢁⣄⠔⠁⠀⠀⠀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+2);cout << R"(⠀⠀⠀⠀⠀⠀⠀⠀⣷⣶⣾⣾⠀⠀⠀⠀⠀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+3);cout << R"(⠀⠀⠀⠀⠀⠀⢀⡔⠙⠈⢱⡟⣧⠀⠀⠀⠀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+4);cout << R"(⠀⠀⠀⠀⠀⡠⠊⠀⠀⣀⡀⠀⠘⠕⢄⠀⠀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+5);cout << R"(⠀⠀⠀⢀⠞⠀⠀⢀⣠⣿⣧⣀⠀⠀⢄⠱⡀⠀⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+6);cout << R"(⠀⠀⡰⠃⠀⠀⢠⣿⠿⣿⡟⢿⣷⡄⠀⠑⢜⢆⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+7);cout << R"(⠀⢰⠁⠀⠀⠀⠸⣿⣦⣿⡇⠀⠛⠋⠀⠨⡐⢍⢆⠀)";
	H::foreColor(135);H::gotoxy(x, y+8);cout << R"(⠀⡇⠀⠀⠀⠀⠀⠙⠻⣿⣿⣿⣦⡀⠀⢀⠨⡒⠙⡄)";
	H::foreColor(135);H::gotoxy(x, y+9);cout << R"(⢠⠁⡀⠀⠀⠀⣤⡀⠀⣿⡇⢈⣿⡷⠀⠠⢕⠢⠁⡇)";
	H::foreColor(135);H::gotoxy(x, y+10);cout << R"(⠸⠀⡕⠀⠀⠀⢻⣿⣶⣿⣷⣾⡿⠁⠀⠨⣐⠨⢀⠃)";
	H::foreColor(135);H::gotoxy(x, y+11);cout << R"(⠀⠣⣩⠘⠀⠀⠀⠈⠙⣿⡏⠁⠀⢀⠠⢁⡂⢉⠎⠀)";
	H::foreColor(135);H::gotoxy(x, y+12);cout << R"(⠀⠀⠈⠓⠬⢀⣀⠀⠀⠈⠀⠀⠀⢐⣬⠴⠒⠁⠀⠀)";
	H::foreColor(135);H::gotoxy(x, y+13);cout << R"(⠀⠀⠀⠀⠀⠀⠀⠈⠉⠉⠉⠉⠉⠀⠀⠀⠀⠀⠀⠀)";
	SetConsoleOutputCP(oldCP);
}
void Design::BuyCropDesign()
{
	H::drawBoxSingleLineWithBG(39,1,111,6,162);
	H::drawBoxSingleLineWithBG(34,3,111,6,145);
	H::foreColor(151);H::gotoxy(47, 4);cout << R"(______ _   ___   __  _____ ______ ___________  ____________ ___________ _   _ _____ _____ )";
	H::foreColor(150);H::gotoxy(47, 5);cout << R"(| ___ \ | | \ \ / / /  __ \| ___ \  _  | ___ \ | ___ \ ___ \  _  |  _  \ | | /  __ \_   _|)";
	H::foreColor(151);H::gotoxy(47, 6);cout << R"(| |_/ / | | |\ V /  | /  \/| |_/ / | | | |_/ / | |_/ / |_/ / | | | | | | | | | /  \/ | |  )";
	H::foreColor(150);H::gotoxy(47, 7);cout << R"(| ___ \ | | | \ /   | |    |    /| | | |  __/  |  __/|    /| | | | | | | | | | |     | |  )";
	H::foreColor(151);H::gotoxy(47, 8);cout << R"(| |_/ / |_| | | |   | \__/\| |\ \\ \_/ / |     | |   | |\ \\ \_/ / |/ /| |_| | \__/\ | |  )";
	H::foreColor(150);H::gotoxy(47, 9);cout << R"(\____/ \___/  \_/    \____/\_| \_|\___/\_|     \_|   \_| \_|\___/|___/  \___/ \____/ \_/  )";
	H::HLine(5,2,15,5,254);
	H::HLine(22,2,5,7,254);
	
	H::HLine(12,4,15,5,254);
	H::HLine(5,4,5,7,254);
	
	H::HLine(5,6,15,1,254);
	H::HLine(22,6,5,7,254);
	
	H::HLine(12,8,15,1,254);
	H::HLine(5,8,5,7,254);
	///
	H::HLine(153,2,15,5,254);
	H::HLine(170,2,5,7,254);
	
	H::HLine(160,4,15,5,254);
	H::HLine(153,4,5,7,254);
	
	H::HLine(153,6,15,1,254);
	H::HLine(170,6,5,7,254);
	
	H::HLine(160,8,15,1,254);
	H::HLine(153,8,5,7,254);
	H::foreColor(4);H::gotoxy(20, 26);cout << R"(         __   )";
	H::foreColor(4);H::gotoxy(20, 27);cout << R"(         | \    )";;H::foreColor(3);cout << R"(  _ )";
	H::foreColor(4);H::gotoxy(20, 28);cout << R"(      ==='=='== )";;H::foreColor(3);cout << R"( (o> )";
	H::foreColor(4);H::gotoxy(20, 29);cout << R"(         \++/   )";;H::foreColor(3);cout << R"(/ ) )";
	H::foreColor(5);H::gotoxy(20, 30);cout << R"(__.-------------^^-.__ )";
	H::foreColor(5);H::gotoxy(20, 31);cout << R"(   \----.  : .----/ )";
	H::foreColor(5);H::gotoxy(20, 32);cout << R"(         \_/\|     )";H::foreColor(4);cout << R"(     () )";
	H::foreColor(6);H::gotoxy(20, 33);cout << R"(         / _ \     )";H::foreColor(1);cout << R"(  _  \/() )";
	H::foreColor(6);H::gotoxy(20, 34);cout << R"(        / /|\ \   )";H::foreColor(1);cout << R"(  |/| | \/ )";
	H::foreColor(6);H::gotoxy(20, 35);cout << R"(      _/_/ | \_\_  )";H::foreColor(1);cout << R"(   | |// )";
	H::foreColor(6);H::gotoxy(20, 36);cout << R"(     /_/   |   \_\ )";H::foreColor(1);cout << R"(   \_\| )";
	
	H::foreColor(4);H::gotoxy(135, 26);cout << R"(         __   )";
	H::foreColor(4);H::gotoxy(135, 27);cout << R"(         | \    )";;H::foreColor(3);cout << R"(  _ )";
	H::foreColor(4);H::gotoxy(135, 28);cout << R"(      ==='=='== )";;H::foreColor(3);cout << R"( (o> )";
	H::foreColor(4);H::gotoxy(135, 29);cout << R"(         \++/   )";;H::foreColor(3);cout << R"(/ ) )";
	H::foreColor(5);H::gotoxy(135, 30);cout << R"(__.-------------^^-.__ )";
	H::foreColor(5);H::gotoxy(135, 31);cout << R"(   \----.  : .----/ )";
	H::foreColor(5);H::gotoxy(135, 32);cout << R"(         \_/\|     )";H::foreColor(4);cout << R"(     () )";
	H::foreColor(6);H::gotoxy(135, 33);cout << R"(         / _ \     )";H::foreColor(1);cout << R"(  _  \/() )";
	H::foreColor(6);H::gotoxy(135, 34);cout << R"(        / /|\ \   )";H::foreColor(1);cout << R"(  |/| | \/ )";
	H::foreColor(6);H::gotoxy(135, 35);cout << R"(      _/_/ | \_\_  )";H::foreColor(1);cout << R"(   | |// )";
	H::foreColor(6);H::gotoxy(135, 36);cout << R"(     /_/   |   \_\ )";H::foreColor(1);cout << R"(   \_\| )";
	
	H::foreColor(2);H::gotoxy(1, 37);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 38);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::foreColor(2);H::gotoxy(1, 39);cout << R"( "`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`.)";
	H::foreColor(2);H::gotoxy(1, 40);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 41);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::foreColor(2);H::gotoxy(1, 42);cout << R"(   `     `     `     `     `     `     `     `     `     `  `     `     `     `     `     `     `     `     `     `   `     `     `     `     `     `     `     `     `     `    ` )";                                                                                   
	H::foreColor(2);H::gotoxy(1, 43);cout << R"( "`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. )";
	H::foreColor(2);H::gotoxy(1, 44);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 45);cout << R"( ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
		
	H::HLine(21,14,140,5,219);
	H::HLine(21,24,140,5,219);
	H::drawBoxSingleLineWithBG(20,14,1,9,21);
	H::drawBoxSingleLineWithBG(17,15,1,7,52);
	H::drawBoxSingleLineWithBG(14,16,1,5,36);
	H::drawBoxSingleLineWithBG(11,17,1,3,96);
	H::drawBoxSingleLineWithBG(8,18,1,1,82);
	
	H::drawBoxSingleLineWithBG(160,14,1,9,21);
	H::drawBoxSingleLineWithBG(163,15,1,7,52);
	H::drawBoxSingleLineWithBG(166,16,1,5,36);
	H::drawBoxSingleLineWithBG(169,17,1,3,96);
	H::drawBoxSingleLineWithBG(172,18,1,1,82);
	H::foreColor(3);H::gotoxy(46,26);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [LEFT],[RIGHT],[UP],[DOWN]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";
	
}
void Design::insertBuyDS()
{
	H::drawBoxSingleLineWithBG(39,1,107,6,162);	
	H::drawBoxSingleLineWithBG(34,3,107,6,128);
	H::foreColor(130);H::gotoxy(47, 4);cout << R"( _____ _   _  _____ ___________ _____  ______ _   ___   _______ _   _ _____ )";
	H::foreColor(131);H::gotoxy(47, 5);cout << R"(|_   _| \ | |/  ___|  ___| ___ \_   _| | ___ \ | | \ \ / /_   _| \ | |  __ \ )";
	H::foreColor(135);H::gotoxy(47, 6);cout << R"(  | | |  \| |\ `--.| |__ | |_/ / | |   | |_/ / | | |\ V /  | | |  \| | |  \/ )";
	H::foreColor(131);H::gotoxy(47, 7);cout << R"(  | | | . ` | `--. \  __||    /  | |   | ___ \ | | | \ /   | | | . ` | | __  )";
	H::foreColor(135);H::gotoxy(47, 8);cout << R"( _| |_| |\  |/\__/ / |___| |\ \  | |   | |_/ / |_| | | |  _| |_| |\  | |_\ \ )";
	H::foreColor(130);H::gotoxy(47, 9);cout << R"( \___/\_| \_/\____/\____/\_| \_| \_/   \____/ \___/  \_/  \___/\_| \_/\____/ )";
	

	H::HLine(153,8,5,7,254);
	H::HLine(17,4,13,5,220);
	H::HLine(17,8,13,5,220);                                             
	H::HLine(3,44,19,7,219);                                  
	H::HLine(5,43,15,5,219);                                  
	H::HLine(7,42,11,3,219);                                  
	H::VLine(12,5,36,7,219);
	H::VLine(14,6,35,7,219);
	H::HLine(12,6,18,7,223);
	H::HLine(14,7,16,7,223);
	H::VLine(30,3,5,2,219);
	H::VLine(27,2,7,2,219);
	H::VLine(24,1,9,2,219);
	///
	H::HLine(151,4,13,5,220);
	H::HLine(151,8,13,5,220);                                        
	H::HLine(159,44,19,7,219);                                  
	H::HLine(161,43,15,5,219);                                  
	H::HLine(163,42,11,3,219);                                  
	H::VLine(170,5,36,7,219);
	H::VLine(168,6,35,7,219);
	H::HLine(151,6,18,7,223);
	H::HLine(151,7,16,7,223);
	H::VLine(151,3,5,2,219);
	H::VLine(154,2,7,2,219);
	H::VLine(157,1,9,2,219);
	H::drawBoxSingleLineWithBG(30,14,50,1,128);
	H::drawBoxSingleLineWithBG(100,14,50,1,128);
	H::drawBoxSingleLineWithBG(30,19,50,1,128);
	H::drawBoxSingleLineWithBG(100,19,50,1,128);
	H::drawBoxSingleLineWithBG(30,24,50,1,128);
	H::drawBoxSingleLineWithBG(100,24,50,1,128);
	H::drawBoxSingleLineWithBG(30,29,50,1,128);
	H::drawBoxSingleLineWithBG(100,29,50,1,128);
	H::drawBoxSingleLineWithBG(66,34,50,1,128);
	H::foreColor(2);H::gotoxy(23, 43);cout << R"(\|/\ \|/|/|/ \|\ /|/ \|\ /|/ \|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/ \|/|/\|/\ \|/|)";
	H::foreColor(2);H::gotoxy(23, 44);cout << R"(\|/\ \|/|/|/ \|\ /|/ \|\ /|/ \|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/ \|/|/\|/\ \|/|)";
	H::foreColor(3);H::gotoxy(35, 33);cout << R"(            a@@@@a )";    
	H::foreColor(2);H::gotoxy(35, 34);cout << R"(        a@@@@@@@@@@@@a )";   
	H::foreColor(3);H::gotoxy(35, 35);cout << R"(      a@@@@@@by@@@@@@@@a )";      
	H::foreColor(2);H::gotoxy(35, 36);cout << R"(    a@@@@@S@C@E@S@W@@@@@@a )";    
	H::foreColor(3);H::gotoxy(35, 37);cout << R"(    @@@@@@@@@@@@@@@@@@@@@@ )";    
	H::foreColor(2);H::gotoxy(35, 38);cout << R"(     `@@@@@@`\\//'@@@@@@' )";     
	H::foreColor(6);H::gotoxy(35, 39);cout << R"(          ,,  ||  ,, )";
	H::foreColor(6);H::gotoxy(35, 40);cout << R"(         /(-\ || /.)m   )";       
	H::foreColor(6);H::gotoxy(35, 41);cout << R"(    ,---' /`-'||`-'\ `----, )";   
	H::foreColor(6);H::gotoxy(35, 42);cout << R"(   /( )__))   ||   ((,==( )\ )";  
	H::foreColor(6);H::gotoxy(35, 43);cout << R"(_ /_//___\\ __|| ___\\ __\\ ____ )";
	H::foreColor(8);H::gotoxy(35, 44);cout << R"(    ``    `` /MM\   ''   '' )";
	
	H::foreColor(2);H::gotoxy(100, 40);cout << R"(\|/ )";H::foreColor(6);cout << R"(         (__) )";   
	H::foreColor(6);H::gotoxy(100, 41);cout << R"(     `\------(oo) )";
	H::foreColor(6);H::gotoxy(100, 42);cout << R"(       ||    (__) )";
	H::foreColor(6);H::gotoxy(100, 43);cout << R"(       ||w--||   )";;H::foreColor(2);cout << R"(  \|/ )";
}
void Design::viewBuyDS()
{
	H::drawBoxDoubleLine(3,2,175,40,7);
	H::drawBoxDoubleLineWithBG(5,42,171,1,135);
	H::drawBoxDoubleLineWithBG(5,1,171,1,135);
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);                            
	H::foreColor(151);H::gotoxy(57, 4);cout << R"(        _____  __  __    __     ___            _____    __  ___ )";
	H::foreColor(150);H::gotoxy(57, 5);cout << R"( /\   /\\_   \/__\/ / /\ \ \   / __\/\ /\/\_/\ \_   \/\ \ \/ _ \ )";
	H::foreColor(151);H::gotoxy(57, 6);cout << R"( \ \ / / / /\/_\  \ \/  \/ /  /__\// / \ \_ _/  / /\/  \/ / /_\/ )";
	H::foreColor(150);H::gotoxy(57, 7);cout << R"(  \ V /\/ /_//__   \  /\  /  / \/  \ \_/ // \/\/ /_/ /\  / /_\\  )";
	H::foreColor(151);H::gotoxy(57, 8);cout << R"(   \_/\____/\__/    \/  \/   \_____/\___/ \_/\____/\_\ \/\____/ )";
}
void Design::searchBuyDS()
{
	H::drawBoxDoubleLine(3,2,175,40,7);
	H::drawBoxDoubleLineWithBG(5,42,171,1,135);
	H::drawBoxDoubleLineWithBG(5,1,171,1,135);
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);  
	H::foreColor(151);H::gotoxy(57, 4);cout << R"( __    __  _      __    ___            ___            _____    __  ___ )";
	H::foreColor(150);H::gotoxy(57, 5);cout << R"(/ _\  /__\/_\    /__\  / __\ /\  /\   / __\/\ /\/\_/\ \_   \/\ \ \/ _ \ )";
	H::foreColor(151);H::gotoxy(57, 6);cout << R"(\ \  /_\ //_\\  / \// / /   / /_/ /  /__\// / \ \_ _/  / /\/  \/ / /_\/ )";
	H::foreColor(150);H::gotoxy(57, 7);cout << R"(_\ \//__/  _  \/ _  \/ /___/ __  /  / \/  \ \_/ // \/\/ /_/ /\  / /_\\ )";
	H::foreColor(151);H::gotoxy(57, 8);cout << R"(\__/\__/\_/ \_/\/ \_/\____/\/ /_/   \_____/\___/ \_/\____/\_\ \/\____/ )";
	H::drawBoxDoubleLineWithBG(65,11,50,1,135);
	H::HLine(27,12,37,7,219);
	H::VLine(27,3,9,7,219);
	H::VLine(28,3,9,7,219);
	H::HLine(116,12,37,7,219);
	H::VLine(153,3,9,7,219);
	H::VLine(154,3,9,7,219);
	
}
void Design::mssDataNotFound()
{
	H::drawBoxSingleLineWithBG(55,18,70,10,247);
	H::drawBoxSingleLineWithBG(55,18,70,1,196);
	H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
	H::foreColor(244);H::gotoxy(67,24);cout << "DATA IS NOT FOUND! PLEASE INSERT DATA FIRST";
//	H::drawBoxSingleLine(94,27,30,1,248);
//	H::foreColor(244);H::gotoxy(95,28);cout << "[PRESS ANY KEYS FOR GO BACK]";
}
void Design::dataNotFound()
{
	H::drawBoxSingleLineWithBG(55,18,70,10,247);
	H::drawBoxSingleLineWithBG(55,18,70,1,196);
	H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
	H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
	H::drawBoxSingleLine(57,27,11,1,248);
	H::drawBoxSingleLine(109,27,14,1,248);
	H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
	H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
}
bool Design::confirmMS(int x, int y, const string& message)
{
	H::drawBoxSingleLineWithBG(x,y,70,10,247);
	H::drawBoxSingleLineWithBG(x,y,70,1,145);
	H::foreColor(151);H::gotoxy(x+3,y+1);cout << "/_\\ !CONFIRM";
	H::foreColor(241);H::gotoxy(x+12,y+6);cout << message;
	H::foreColor(245);H::gotoxy(x+1,y+11);cout << "PRESS [LEFT], [RIGHT] ARROW KEYS AND ENTER";
	int i=1;
	char op;
	do{
		H::drawBoxSingleLineWithBG(x+49,y+8,7,1,128);
		H::drawBoxSingleLineWithBG(x+61,y+8,6,1,128);
		H::foreColor(135);H::gotoxy(x+51,y+9);cout << "YES";
		H::foreColor(135);H::gotoxy(x+63,y+9);cout << "NO";
		if(i==1)
		{
			H::drawBoxSingleLineWithBG(x+49,y+8,7,1,213);
			H::foreColor(215);H::gotoxy(x+51,y+9);cout << "YES";
		}
		if(i==2)
		{
			H::drawBoxSingleLineWithBG(x+61,y+8,6,1,213);
			H::foreColor(215);H::gotoxy(x+63,y+9);cout << "NO";
		}
		op = getch();
		switch(op)
		{
			case 75:
			{
				i--;
				if(i<1) i=2;
				break;
			}
			case 77:
			{
				i++;
				if(i>2) i=1;
				break;
			}
		}
	}while(op != 13);
	return (i == 1);
}
//void Design::pressESC()
//{
//	for(int i=1; i<=15; i++)
//	{
//		if(i==15)
//		{
//			i=1;
//		}
//		H::foreColor(i+191);H::gotoxy(67,40);cout << "=>";
//		H::foreColor(i+191);H::gotoxy(113,40);cout << "<=";
//		H::foreColor(i+1);H::gotoxy(75,40);cout << "PRESS [ESC] FOR GO BACK TO MENU";H::delay(300);
//		if (kbhit()) 
//		{
//	        if(getch() == 27) break;	
//    	}
//	}
//}
//void Design::pressKeyNextPage()
//{
//	for(int i=1; i<=15; i++)
//	{
//		if(i==15)
//		{
//			i=1;
//		}
//		H::foreColor(i+191);H::gotoxy(67,40);cout << "=>";
//		H::foreColor(i+191);H::gotoxy(113,40);cout << "<=";
//		H::foreColor(i+1);H::gotoxy(70,40);cout << "PRESS RIGHT ARROW KEY FOR GO TO NEXT PAGES";H::delay(300);
//		if (kbhit()) 
//		{
//	        if(getch() == 77) break;	
//    	}
//	}
//}
void Design::updateBuyDS()
{
	H::drawBoxDoubleLine(3,2,175,40,7);
	H::drawBoxDoubleLineWithBG(5,42,171,1,135);
	H::drawBoxDoubleLineWithBG(5,1,171,1,135);
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);
	H::foreColor(151);H::gotoxy(57, 4);cout << R"(         ___  ___  _   _____  __     ___            _____    __  ___ )";
	H::foreColor(150);H::gotoxy(57, 5);cout << R"( /\ /\  / _ \/   \/_\ /__   \/__\   / __\/\ /\/\_/\ \_   \/\ \ \/ _ \ )";
	H::foreColor(151);H::gotoxy(57, 6);cout << R"(/ / \ \/ /_)/ /\ //_\\  / /\/_\    /__\// / \ \_ _/  / /\/  \/ / /_\/ )";
	H::foreColor(150);H::gotoxy(57, 7);cout << R"(\ \_/ / ___/ /_//  _  \/ / //__   / \/  \ \_/ // \/\/ /_/ /\  / /_\\ )";
	H::foreColor(151);H::gotoxy(57, 8);cout << R"( \___/\/  /___,'\_/ \_/\/  \__/   \_____/\___/ \_/\____/\_\ \/\____/ )";
	H::drawBoxDoubleLineWithBG(65,11,50,1,135);
	H::HLine(27,12,37,7,219);
	H::VLine(27,3,9,7,219);
	H::VLine(28,3,9,7,219);
	H::HLine(116,12,37,7,219);
	H::VLine(153,3,9,7,219);
	H::VLine(154,3,9,7,219);
}
void Design::titleUpdateBuyDS()
{
	H::drawBoxSingleLineWithBG(39,1,107,6,162);	
	H::drawBoxSingleLineWithBG(34,3,107,6,128);
	H::foreColor(130);H::gotoxy(57, 4);cout << R"(         ___  ___  _   _____  __     ___            _____    __  ___ )";
	H::foreColor(131);H::gotoxy(57, 5);cout << R"( /\ /\  / _ \/   \/_\ /__   \/__\   / __\/\ /\/\_/\ \_   \/\ \ \/ _ \ )";
	H::foreColor(135);H::gotoxy(57, 6);cout << R"(/ / \ \/ /_)/ /\ //_\\  / /\/_\    /__\// / \ \_ _/  / /\/  \/ / /_\/ )";
	H::foreColor(130);H::gotoxy(57, 7);cout << R"(\ \_/ / ___/ /_//  _  \/ / //__   / \/  \ \_/ // \/\/ /_/ /\  / /_\\ )";
	H::foreColor(131);H::gotoxy(57, 8);cout << R"( \___/\/  /___,'\_/ \_/\/  \__/   \_____/\___/ \_/\____/\_\ \/\____/ )";
	
}
void Design::cancelBuyDS()
{
	
	Design::searchBuyDS();
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);
	H::foreColor(151);H::gotoxy(57, 4);cout << R"(   ___   _        __  ___   __  __     ___            _____    __  ___ )";
	H::foreColor(150);H::gotoxy(57, 5);cout << R"(  / __\ /_\    /\ \ \/ __\ /__\/ /    / __\/\ /\/\_/\ \_   \/\ \ \/ _ \ )";
	H::foreColor(151);H::gotoxy(57, 6);cout << R"( / /   //_\\  /  \/ / /   /_\ / /    /__\// / \ \_ _/  / /\/  \/ / /_\/ )";
	H::foreColor(150);H::gotoxy(57, 7);cout << R"(/ /___/  _  \/ /\  / /___//__/ /___ / \/  \ \_/ // \/\/ /_/ /\  / /_\\  )";
	H::foreColor(151);H::gotoxy(57, 8);cout << R"(\____/\_/ \_/\_\ \/\____/\__/\____/ \_____/\___/ \_/\____/\_\ \/\____/  )";
//    H::foreColor(7);H::gotoxy(86, 15);cout << R"(  ;;;;.)";
//	H::foreColor(7);H::gotoxy(86, 16);cout << R"(  ;;;;;)";
//	H::foreColor(7);H::gotoxy(86, 17);cout << R"(  ;;;;;)";
//	H::foreColor(7);H::gotoxy(86, 18);cout << R"(  ;;;;;)";
//	H::foreColor(7);H::gotoxy(86, 19);cout << R"(  ;;;;;)";
//	H::foreColor(7);H::gotoxy(86, 20);cout << R"(  ;;;;;)";
//	H::foreColor(7);H::gotoxy(86, 21);cout << R"(..;;;;;..)";
//	H::foreColor(7);H::gotoxy(86, 22);cout << R"( ':::::')";
//	H::foreColor(7);H::gotoxy(86, 23);cout << R"(   ':`)";
//	H::foreColor(1);H::gotoxy(60, 25);cout << R"(       ________________)";H::foreColor(2);cout << R"(   ___/-\___     ___/-\___     ___/-\___ )";
//	H::foreColor(1);H::gotoxy(60, 26);cout << R"(     / /             ||)";H::foreColor(2);cout << R"(  |---------|   |---------|   |---------| )";
//	H::foreColor(1);H::gotoxy(60, 27);cout << R"(    / /              ||)";H::foreColor(2);cout << R"(   |       |     | | | | |     |   |   | )";
//	H::foreColor(1);H::gotoxy(60, 28);cout << R"(   / /             __||)";H::foreColor(2);cout << R"(   |       |     | | | | |     | | | | | )";
//	H::foreColor(1);H::gotoxy(60, 29);cout << R"(  / /   \\        I  ||)";H::foreColor(2);cout << R"(   |       |     | | | | |     | | | | | )";
//	H::foreColor(1);H::gotoxy(60, 30);cout << R"( (-------------------||)";H::foreColor(2);cout << R"(   | | | | |     | | | | |     | | | | | )";
//	H::foreColor(1);H::gotoxy(60, 31);cout << R"( ||               == ||)";H::foreColor(2);cout << R"(   |_______|     |_______|     |_______| )";
//	H::foreColor(1);H::gotoxy(60, 32);cout << R"( ||                  | =============================================)";
//	H::foreColor(1);H::gotoxy(60, 33);cout << R"( ||          ____    |                                ____      | )";
//	H::foreColor(1);H::gotoxy(60, 34);cout << R"(( | o      / ____ \                                 / ____ \    | ))";
//	H::foreColor(1);H::gotoxy(60, 35);cout << R"( ||      / / . . \ \                              / / . . \ \   | )";
//	H::foreColor(1);H::gotoxy(60, 36);cout << R"([ |_____| | .   . | |____________________________| | .   . | |__] )";
//	H::foreColor(1);H::gotoxy(60, 37);cout << R"(          | .   . |                                | .   . |)";
//	H::foreColor(1);H::gotoxy(60, 38);cout << R"(           \_____/                                  \_____/)";                                                                   
	
}
void Design::sortBuyDS()
{
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);	
	H::foreColor(151);H::gotoxy(57, 4);cout << R"( __    ___  __  _____     ___        _____  ___  _____  _      __  )";
	H::foreColor(150);H::gotoxy(57, 5);cout << R"(/ _\  /___\/__\/__   \   / __\/\_/\ /__   \/___\/__   \/_\    / /  )";
	H::foreColor(151);H::gotoxy(57, 6);cout << R"(\ \  //  // \//  / /\/  /__\//\_ _/   / /\//  //  / /\//_\\  / /   )";
	H::foreColor(150);H::gotoxy(57, 7);cout << R"(_\ \/ \_// _  \ / /    / \/  \ / \   / / / \_//  / / /  _  \/ /___ )";
	H::foreColor(151);H::gotoxy(57, 8);cout << R"(\__/\___/\/ \_/ \/     \_____/ \_/   \/  \___/   \/  \_/ \_/\____/ )";
                                                                   

}
void Design::sortCropNameAscii()
{
	H::drawBoxSingleLineWithBG(49,1,87,5,179);	
	H::drawBoxSingleLineWithBG(44,3,87,5,145);
	H::foreColor(151);H::gotoxy(44, 4);cout << R"( __    ___  __  _____     ___          ___   __    ___  ___       __  _              __ )";
	H::foreColor(150);H::gotoxy(44, 5);cout << R"(/ _\  /___\/__\/__   \   / __\/\_/\   / __\ /__\  /___\/ _ \   /\ \ \/_\    /\/\    /__\)";
	H::foreColor(151);H::gotoxy(44, 6);cout << R"(\ \  //  // \//  / /\/  /__\//\_ _/  / /   / \// //  // /_)/  /  \/ //_\\  /    \  /_\  )";
	H::foreColor(150);H::gotoxy(44, 7);cout << R"(_\ \/ \_// _  \ / /    / \/  \ / \  / /___/ _  \/ \_// ___/  / /\  /  _  \/ /\/\ \//__  )";
	H::foreColor(151);H::gotoxy(44, 8);cout << R"(\__/\___/\/ \_/ \/     \_____/ \_/  \____/\/ \_/\___/\/      \_\ \/\_/ \_/\/    \/\__/  )";
                         
}
void Design::upArrowKey()
{
	for(int i=1; i<4; i++)
	{
		H::clearBox(86,15,15,9,7);
		H::foreColor(1);H::gotoxy(86, 15);cout << R"(  ;;;;.)";H::delay(100);
		H::foreColor(1);H::gotoxy(86, 16);cout << R"(  ;;;;;)";H::delay(100);
		H::foreColor(3);H::gotoxy(86, 17);cout << R"(  ;;;;;)";H::delay(100);
		H::foreColor(3);H::gotoxy(86, 18);cout << R"(  ;;;;;)";H::delay(100);
		H::foreColor(5);H::gotoxy(86, 19);cout << R"(  ;;;;;)";H::delay(100);
		H::foreColor(5);H::gotoxy(86, 20);cout << R"(  ;;;;;)";H::delay(100);
		H::foreColor(4);H::gotoxy(86, 21);cout << R"(..;;;;;..)";H::delay(100);
		H::foreColor(4);H::gotoxy(86, 22);cout << R"( ':::::')";H::delay(100);
		H::foreColor(4);H::gotoxy(86, 23);cout << R"(   ':`)";H::delay(100);	
	}
}
void Design::exitDS()
{
	H::foreColor(7);H::gotoxy(37, 2);cout << R"(    ___  ___         ___         __    __  _        __  _____   _____  ___     ____  __ _____  _____  ___  )";
	H::foreColor(3);H::gotoxy(37, 3);cout << R"(   /   \/___\ /\_/\ /___\/\ /\  / / /\ \ \/_\    /\ \ \/__   \ /__   \/___\   /__\ \/ / \_   \/__   \/ _ \ )";
	H::foreColor(7);H::gotoxy(37, 4);cout << R"(  / /\ //  // \_ _///  // / \ \ \ \/  \/ //_\\  /  \/ /  / /\/   / /\//  //  /_\  \  /   / /\/  / /\/\// / )";
	H::foreColor(1);H::gotoxy(37, 5);cout << R"( / /_// \_//   / \/ \_//\ \_/ /  \  /\  /  _  \/ /\  /  / /     / / / \_//  //__  /  \/\/ /_   / /     \/  )";
	H::foreColor(7);H::gotoxy(37, 6);cout << R"(/___,'\___/    \_/\___/  \___/    \/  \/\_/ \_/\_\ \/   \/      \/  \___/   \__/ /_/\_\____/   \/      ()  )";
	
	Design::farmAscii(6, 10);
	
	H::HLine(23,1,135,7,220);
	H::HLine(23,7,135,7,220);
	
	H::HLine(4,4,30,7,220);
	H::HLine(147,4,30,7,220);
	
	H::VLine(5,4,39,7,219);
	H::VLine(177,4,39,7,219);
	H::HLine(5,43,171,7,220);
	H::foreColor(87);H::gotoxy(34, 40);cout << "THANK YOU! FOR USING OUR APPLICATION.";                 
    H::foreColor(3);H::gotoxy(82,35);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [UP], [DOWN]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";                                                                                             
}
void Design::farmAscii(int x, int y)
{
	H::foreColor(7);H::gotoxy(x, y);cout << R"(	                   )";H::foreColor(2);cout<<R"(                             __,-O<         )";H::foreColor(7);cout<<R"(   ,-- )";
	H::foreColor(7);H::gotoxy(x, y+1);cout << R"(--.              )";H::foreColor(2);cout<<R"(                    \.           -='       )";H::foreColor(7);cout<<R"(     -'    )";
	H::foreColor(7);H::gotoxy(x, y+2);cout << R"(   \             )";H::foreColor(2);cout<<R"(                   __\\O-                )";H::foreColor(7);cout<<R"(      ,---  )";
	H::foreColor(7);H::gotoxy(x, y+3);cout << R"(   --.          )";H::foreColor(2);cout<<R"(                      `^                )";H::foreColor(7);cout<<R"(       /      )";
	H::foreColor(7);H::gotoxy(x, y+4);cout << R"(      ).        )";H::foreColor(3);cout<<R"(  __,-O<    \              __,-O<    )";H::foreColor(7);cout<<R"(        ,--       )";
	H::foreColor(7);H::gotoxy(x, y+5);cout << R"( ----'  `.        )";H::foreColor(3);cout<<R"(  `\)   __)\O-__           )/      )";H::foreColor(7);cout<<R"(    ,--(   )";H::foreColor(2);cout<<R"( ,;:. )";
	H::foreColor(7);H::gotoxy(x, y+6);cout << R"(         _)       )";H::foreColor(3);cout<<R"(   /      `^  _)\O<        /       )";H::foreColor(7);cout<<R"(   (_     )";H::foreColor(2);cout<<R"( .:;:;. )";
	H::foreColor(8);H::gotoxy(x, y+7);cout << R"(       |         |          )";H::foreColor(3);cout<<R"(     `^                          )";H::foreColor(2);cout<<R"( :;';.;:' )";
	H::foreColor(8);H::gotoxy(x, y+8);cout << R"(       |_        |_        |                                  )";H::foreColor(2);cout<<R"( ';\||'  )";
	H::foreColor(4);H::gotoxy(x, y+9);cout << R"(______)";H::foreColor(8);cout<<R"(/=\\)";H::foreColor(4);cout<<R"(______)";H::foreColor(8);cout<<R"(/=\\)";H::foreColor(4);cout<<R"(_______)";H::foreColor(8);cout<<R"(|)";H::foreColor(2);cout<<R"(                                      :|   )";
	H::foreColor(4);H::gotoxy(x, y+10);cout << R"('-'-'-)";H::foreColor(8);cout<<R"([=])";H::foreColor(4);cout<<R"(/'-'-'-)";H::foreColor(8);cout<<R"([=])";H::foreColor(4);cout<<R"(/'-'-'-/')";H::foreColor(7);cout<<R"(.=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:=:= )";
	H::foreColor(4);H::gotoxy(x, y+11);cout << R"(-'-'-'-'-'-'-'-'-'-'-'-'-/   '.                          )";H::foreColor(7);cout<<R"(             | )";
	H::foreColor(4);H::gotoxy(x, y+12);cout << R"('-'-'-'-'-'-'-'-'-'-'-'-/    .-'           )";H::foreColor(7);cout<<R"( .--.--.                |/| )";
	H::foreColor(4);H::gotoxy(x, y+13);cout << R"(-'-'-'-'-'-'-'-'-'-'-'-/ _.-'.-:         )";H::foreColor(7);cout<<R"(  .; .;|;. ;.            |/|/ )";
	H::foreColor(3);H::gotoxy(x, y+14);cout << R"(       ___       ___   |' _.'\ :)";H::foreColor(7);cout<<R"(|--|--|- )";H::foreColor(7);cout<<R"(.;_;'   ';_;. --|--|--|/|/    )";
	H::foreColor(3);H::gotoxy(x, y+15);cout << R"(|]   [|_|_|]   [|_|_|] | |\ | \:)";H::foreColor(7);cout<<R"(|--|--| )";H::foreColor(7);cout<<R"(; ;'       '; ; -|--|--|/    )";
	H::foreColor(3);H::gotoxy(x, y+16);cout << R"(|]   [|_|_|]   [|_|_|] | | \|--'       )";H::foreColor(7);cout<<R"(;;)";H::foreColor(1);cout<<R"( .--.___.--. )";H::foreColor(7);cout<<R"(;;          )";
	H::foreColor(3);H::gotoxy(x, y+17);cout << R"(_______________________| |.-'          )";H::foreColor(7);cout<<R"(;)";H::foreColor(1);cout<<R"(-[  O )=( O  ]-)";H::foreColor(7);cout<<R"(;    )";
	H::foreColor(3);H::gotoxy(x, y+18);cout << R"(                     |/|              )";H::foreColor(7);cout<<R"( ( )";H::foreColor(1);cout<<R"( `--' | `--' )";H::foreColor(7);cout<<R"( )     )";         
	H::foreColor(6);H::gotoxy(x, y+19);cout << R"(     ____.-". )";H::foreColor(7);cout<<R"(     |/|/               )";H::foreColor(7);cout<<R"(  \|    (      |/    )";
	H::foreColor(6);H::gotoxy(x, y+20);cout << R"(   ;( ,__.)/=')";H::foreColor(7);cout<<R"(   |/|/                 )";H::foreColor(7);cout<<R"(   .  .:::::.  .        )";         
	H::foreColor(6);H::gotoxy(x, y+21);cout << R"(   ; |/  \| )";H::foreColor(7);cout<<R"(   |/|/                   )";H::foreColor(7);cout<<R"(    .  '---'  .        )";
	H::foreColor(6);H::gotoxy(x, y+22);cout << R"(     \    |)";H::foreColor(7);cout<<R"(  |/|/                     )";H::foreColor(1);cout<<R"(    |)";H::foreColor(7);cout<<R"(`.     .')";H::foreColor(1);cout<<R"(|          )";       
	H::foreColor(6);H::gotoxy(x, y+23);cout << R"(      `   `)";H::foreColor(7);cout<<R"(|/|/               )";H::foreColor(1);cout<<R"(   ,-------/|)";H::foreColor(7);cout<<R"(  `...'  )";H::foreColor(1);cout<<R"(|\-------,    )";    
	H::foreColor(7);H::gotoxy(x, y+24);cout << R"(|--|--|--|/|/               )";H::foreColor(1);cout<<R"(   ,'       | `.       ,' |       `,    )";  
	H::foreColor(7);H::gotoxy(x, y+25);cout << R"(|--|--|--|/               )";H::foreColor(1);cout<<R"(    /         \  /'.   ,'\  /         \   )";  
	H::foreColor(7);H::gotoxy(x, y+26);cout << R"(                         )";H::foreColor(1);cout<<R"(    ;           |/   \ /   \|           ;   )"; 
	H::foreColor(7);H::gotoxy(x, y+27);cout << R"(                         )";H::foreColor(1);cout<<R"(    ;    ;   /  '     |.    '  \  \;    ;    )";
	H::foreColor(7);H::gotoxy(x, y+28);cout << R"(                        )";H::foreColor(1);cout<<R"(    ;      `-'         |         `-'     ; )";
}
void Design::yesAscii()
{
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);                                                                                                 
	H::gotoxy(105, 13);cout << R"( █████ █████ ██████████  █████████ )";
	H::gotoxy(105, 14);cout << R"(░░███ ░░███ ░░███░░░░░█ ███░░░░░███)";
	H::gotoxy(105, 15);cout << R"( ░░███ ███   ░███  █ ░ ░███    ░░░ )";
	H::gotoxy(105, 16);cout << R"(  ░░█████    ░██████   ░░█████████ )";
	H::gotoxy(105, 17);cout << R"(   ░░███     ░███░░█    ░░░░░░░░███)";
	H::gotoxy(105, 18);cout << R"(    ░███     ░███ ░   █ ███    ░███)";
	H::gotoxy(105, 19);cout << R"(    █████    ██████████░░█████████ )";
	H::gotoxy(105, 20);cout << R"(   ░░░░░    ░░░░░░░░░░  ░░░░░░░░░  )";
	SetConsoleOutputCP(oldCP); 
}
void Design::noAscii()
{
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::gotoxy(108, 24);cout << R"( ██████   █████    ███████    )";
	H::gotoxy(108, 25);cout << R"(░░██████ ░░███   ███░░░░░███  )";
	H::gotoxy(108, 26);cout << R"( ░███░███ ░███  ███     ░░███ )";
	H::gotoxy(108, 27);cout << R"( ░███░░███░███ ░███      ░███ )";
	H::gotoxy(108, 28);cout << R"( ░███ ░░██████ ░███      ░███ )";
	H::gotoxy(108, 29);cout << R"( ░███  ░░█████ ░░███     ███  )";
	H::gotoxy(108, 30);cout << R"( █████  ░░█████ ░░░███████░   )";
	H::gotoxy(108, 31);cout << R"(░░░░░    ░░░░░    ░░░░░░░     )";	
	SetConsoleOutputCP(oldCP); 
}
void Design::gate(int x, int y)
{
	H::foreColor(4);H::gotoxy(x, y);cout << R"(  ,)";
	H::foreColor(4);H::gotoxy(x, y+1);cout << R"( {\("<)";
	H::foreColor(1);H::gotoxy(x, y+2);cout << R"( (< "))";
	H::foreColor(1);H::gotoxy(x, y+3);cout << R"(__`YY_||_________||___)";
	H::foreColor(3);H::gotoxy(x, y+4);cout << R"(---""-||---------||---)";
	H::foreColor(3);H::gotoxy(x, y+5);cout << R"(______||__ >')_/}||___)";
	H::foreColor(1);H::gotoxy(x, y+6);cout << R"(------||--- ( }*) |---)";
	H::foreColor(1);H::gotoxy(x, y+7);cout << R"((  )        _>_>()	)";
}
void Design::tree(int x, int y)
{
	H::foreColor(2);H::gotoxy(x, y);cout << R"(       && )";
	H::foreColor(2);H::gotoxy(x, y+1);cout << R"(          &&&&& )";
	H::foreColor(3);H::gotoxy(x, y+2);cout << R"(         &&&\/& &&& )";
	H::foreColor(3);H::gotoxy(x, y+3);cout << R"(        &&|,/  |/& && )";
	H::foreColor(2);H::gotoxy(x, y+4);cout << R"(         &&/   /  /_&  && )";
	H::foreColor(2);H::gotoxy(x, y+5);cout << R"(           \  {  |_____/_& )";
	H::foreColor(3);H::gotoxy(x, y+6);cout << R"(           {  / /          &&& )";
	H::foreColor(3);H::gotoxy(x, y+7);cout << R"(           `, \{___________/_&& )";
	H::foreColor(2);H::gotoxy(x, y+8);cout << R"(            } }{       \ )";
	H::foreColor(2);H::gotoxy(x, y+9);cout << R"(            }{{         \____& )";
	H::foreColor(3);H::gotoxy(x, y+10);cout << R"(           {}{           `&\&& )";
	H::foreColor(3);H::gotoxy(x, y+11);cout << R"(           {{}             && )";
	H::foreColor(0);H::gotoxy(x, y+12);cout << R"(    , -=-~{ .-^- _ )";
	H::foreColor(0);H::gotoxy(x, y+13);cout << R"(           `} )";
	H::foreColor(0);H::gotoxy(x, y+14);cout << R"(           {	 )";
}
void Design::manageUserDS()
{
	H::foreColor(1);H::gotoxy(35, 2);cout << R"(___  ___  ___   _   _   ___  _____  _____   _   _ _____ ___________    ___  _____  _____ _____ _   _ _   _ _____ )";
	H::foreColor(7);H::gotoxy(35, 3);cout << R"(|  \/  | / _ \ | \ | | / _ \|  __ \|  ___| | | | /  ___|  ___| ___ \  / _ \/  __ \/  __ \  _  | | | | \ | |_   _|)";
	H::foreColor(1);H::gotoxy(35, 4);cout << R"(| .  . |/ /_\ \|  \| |/ /_\ \ |  \/| |__   | | | \ `--.| |__ | |_/ / / /_\ \ /  \/| /  \/ | | | | | |  \| | | |  )";
	H::foreColor(1);H::gotoxy(35, 5);cout << R"(| |\/| ||  _  || . ` ||  _  | | __ |  __|  | | | |`--. \  __||    /  |  _  | |    | |   | | | | | | | . ` | | |  )";
	H::foreColor(7);H::gotoxy(35, 6);cout << R"(| |  | || | | || |\  || | | | |_\ \| |___  | |_| /\__/ / |___| |\ \  | | | | \__/\| \__/\ \_/ / |_| | |\  | | |  )";
	H::foreColor(1);H::gotoxy(35, 7);cout << R"(\_|  |_/\_| |_/\_| \_/\_| |_/\____/\____/   \___/\____/\____/\_| \_| \_| |_/\____/ \____/\___/ \___/\_| \_/ \_/  )";
	                                                                                                                 
	H::HLine(23,1,135,7,220);
	H::HLine(23,8,135,7,220);
	
	H::HLine(4,5,30,7,223);
	H::HLine(147,5,30,7,223);
	
	H::VLine(5,4,39,7,219);
	H::VLine(177,4,39,7,219);
	H::HLine(5,43,171,7,220);
	
	Design::tree(30,23);
	Design::tree(110,23);
	Design::gate(5,33);
	Design::gate(27,33);
	Design::gate(49,33);
	Design::gate(71,33);
	Design::gate(93,33);
	Design::gate(115,33);
	Design::gate(137,33);
	Design::gate(154,33);

}









/////////////////////////////////////////////////////////User
void Design::userMenuDesign()
{
	H::drawBoxSingleLineWithBG(49,1,87,6,145);	
	H::drawBoxSingleLineWithBG(44,3,87,6,247); 
	 
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(245);H::gotoxy(52, 4);cout << R"(██╗   ██╗███████╗███████╗██████╗     ███╗   ███╗███████╗███╗   ██╗██╗   ██╗)";
	H::foreColor(249);H::gotoxy(52, 5);cout << R"(██║   ██║██╔════╝██╔════╝██╔══██╗    ████╗ ████║██╔════╝████╗  ██║██║   ██║)";
	H::foreColor(245);H::gotoxy(52, 6);cout << R"(██║   ██║███████╗█████╗  ██████╔╝    ██╔████╔██║█████╗  ██╔██╗ ██║██║   ██║)";
	H::foreColor(249);H::gotoxy(52, 7);cout << R"(██║   ██║╚════██║██╔══╝  ██╔══██╗    ██║╚██╔╝██║██╔══╝  ██║╚██╗██║██║   ██║)";
	H::foreColor(245);H::gotoxy(52, 8);cout << R"(╚██████╔╝███████║███████╗██║  ██║    ██║ ╚═╝ ██║███████╗██║ ╚████║╚██████╔╝)";
	H::foreColor(249);H::gotoxy(52, 9);cout << R"( ╚═════╝ ╚══════╝╚══════╝╚═╝  ╚═╝    ╚═╝     ╚═╝╚══════╝╚═╝  ╚═══╝ ╚═════╝ )";
	H::foreColor(5);H::gotoxy(13, 13);cout << R"( █████╗ )";
	H::foreColor(1);H::gotoxy(13, 14);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(13, 15);cout << R"(███████║)";
	H::foreColor(1);H::gotoxy(13, 16);cout << R"(██╔══██║)";
	H::foreColor(5);H::gotoxy(13, 17);cout << R"(██║  ██║)";
	H::foreColor(1);H::gotoxy(13, 18);cout << R"(╚═╝  ╚═╝)";
	H::foreColor(5);H::gotoxy(13, 20);cout << R"(██████╗ )";
	H::foreColor(1);H::gotoxy(13, 21);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(13, 22);cout << R"(██████╔╝)";
	H::foreColor(1);H::gotoxy(13, 23);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(13, 24);cout << R"(██████╔╝)";
	H::foreColor(1);H::gotoxy(13, 25);cout << R"(╚═════╝ )";
	H::foreColor(5);H::gotoxy(11, 27);cout << R"(███╗   ███╗)";
	H::foreColor(1);H::gotoxy(11, 28);cout << R"(████╗ ████║)";
	H::foreColor(5);H::gotoxy(11, 29);cout << R"(██╔████╔██║)";
	H::foreColor(1);H::gotoxy(11, 30);cout << R"(██║╚██╔╝██║)";
	H::foreColor(5);H::gotoxy(11, 31);cout << R"(██║ ╚═╝ ██║)";
	H::foreColor(1);H::gotoxy(11, 32);cout << R"(╚═╝     ╚═╝)";
	H::foreColor(5);H::gotoxy(13, 34);cout << R"(███████╗)";
	H::foreColor(1);H::gotoxy(13, 35);cout << R"(██╔════╝)";
	H::foreColor(5);H::gotoxy(13, 36);cout << R"(███████╗)";
	H::foreColor(1);H::gotoxy(13, 37);cout << R"(╚════██║)";
	H::foreColor(5);H::gotoxy(13, 38);cout << R"(███████║)";
	
	H::foreColor(5);H::gotoxy(160, 13);cout << R"( █████╗ )";
	H::foreColor(1);H::gotoxy(160, 14);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(160, 15);cout << R"(███████║)";
	H::foreColor(1);H::gotoxy(160, 16);cout << R"(██╔══██║)";
	H::foreColor(5);H::gotoxy(160, 17);cout << R"(██║  ██║)";
	H::foreColor(1);H::gotoxy(160, 18);cout << R"(╚═╝  ╚═╝)";
	H::foreColor(5);H::gotoxy(160, 20);cout << R"(██████╗ )";
	H::foreColor(1);H::gotoxy(160, 21);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(160, 22);cout << R"(██████╔╝)";
	H::foreColor(1);H::gotoxy(160, 23);cout << R"(██╔══██╗)";
	H::foreColor(5);H::gotoxy(160, 24);cout << R"(██████╔╝)";
	H::foreColor(1);H::gotoxy(160, 25);cout << R"(╚═════╝ )";
	H::foreColor(5);H::gotoxy(158, 27);cout << R"(███╗   ███╗)";
	H::foreColor(1);H::gotoxy(158, 28);cout << R"(████╗ ████║)";
	H::foreColor(5);H::gotoxy(158, 29);cout << R"(██╔████╔██║)";
	H::foreColor(1);H::gotoxy(158, 30);cout << R"(██║╚██╔╝██║)";
	H::foreColor(5);H::gotoxy(158, 31);cout << R"(██║ ╚═╝ ██║)";
	H::foreColor(1);H::gotoxy(158, 32);cout << R"(╚═╝     ╚═╝)";
	H::foreColor(5);H::gotoxy(160, 34);cout << R"(███████╗)";
	H::foreColor(1);H::gotoxy(160, 35);cout << R"(██╔════╝)";
	H::foreColor(5);H::gotoxy(160, 36);cout << R"(███████╗)";
	H::foreColor(1);H::gotoxy(160, 37);cout << R"(╚════██║)";
	H::foreColor(5);H::gotoxy(160, 38);cout << R"(███████║)";
	SetConsoleOutputCP(oldCP);       
	H::foreColor(2);H::gotoxy(23, 40);cout << R"(\|/\ \|/|/|/ \|\ /|/ \|\ /|/ \|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/\|/\ \|/|/ \|/|/\|/\ \|/|)";                                         
	H::foreColor(2);H::gotoxy(23, 41);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";                                         
	H::HLine(5,2,20,2,254);
	H::HLine(27,2,10,4,254);
	
	H::HLine(17,4,20,2,254);
	H::HLine(5,4,10,4,254);
	
	H::HLine(5,6,20,1,254);
	H::HLine(27,6,10,6,254);
	
	H::HLine(17,8,20,1,254);
	H::HLine(5,8,10,6,254);
	////
	H::HLine(143,2,20,2,254);
	H::HLine(165,2,10,4,254);
	
	H::HLine(155,4,20,2,254);
	H::HLine(143,4,10,4,254);
	
	H::HLine(143,6,20,1,254);
	H::HLine(165,6,10,6,254);
	
	H::HLine(155,8,20,1,254);
	H::HLine(143,8,10,6,254);
	H::drawBoxSingleLineWithBG(38,14,104,20,179);
	H::drawBoxSingleLineWithBG(40,15,100,18,213);
	H::DrawBoxBG(39,14,102,20,85);
	H::DrawBoxBG(39,14,102,5,119);
	
	H::DrawBoxBG(76,10,2,4,179);
	H::DrawBoxBG(78,10,23,1,179);
	H::DrawBoxBG(101,10,2,4,179);
	///
	H::DrawBoxBG(41,15,23,3,34);
	H::DrawBoxBG(66,15,23,3,34);
	H::DrawBoxBG(78,11,23,3,34);
	H::DrawBoxBG(91,15,23,3,34);
	H::DrawBoxBG(116,15,23,3,34);
	/////
	H::foreColor(214);H::gotoxy(74,21);cout << "WELCOME TO AGRIBLOOM CROP MARKET!";
	H::foreColor(215);H::gotoxy(50,23);cout << "LOOKING FOR FRESH, HIGH-QUALITY CROPS STRAIGHT FROM TRUSTED LOCAL FARMERS?";
	H::foreColor(215);H::gotoxy(74,26);cout << "YOU HAVE COME TO THE RIGHT PLACE!";
	H::foreColor(215);H::gotoxy(45,29);cout << "WIDE SELECTION OF CROPS AVAILABLE";
	H::foreColor(215);H::gotoxy(98,29);cout << "COMPETITIVE PRICES WITH FAIR TRADE";
	H::foreColor(215);H::gotoxy(45,32);cout << "GUARANTEED FRESHNESS AND QUALITY";
	H::foreColor(215);H::gotoxy(98,32);cout << "EASY AND SECURE BUYING PROCESS";
	H::foreColor(3);H::gotoxy(48,37);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [LEFT],[RIGHT]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";
	
}
void Design::buyingUserMenuDS()
{
		H::drawBoxSingleLineWithBG(49,1,87,6,162);	
	H::drawBoxSingleLineWithBG(44,3,87,6,145);
H::foreColor(151);H::gotoxy(55, 4);cout << R"(______ _   ___   _______ _   _ _____   _____ ______ ___________ )";
H::foreColor(150);H::gotoxy(55, 5);cout << R"(| ___ \ | | \ \ / /_   _| \ | |  __ \ /  __ \| ___ \  _  | ___ \)";
H::foreColor(151);H::gotoxy(55, 6);cout << R"(| |_/ / | | |\ V /  | | |  \| | |  \/ | /  \/| |_/ / | | | |_/ /)";
H::foreColor(150);H::gotoxy(55, 7);cout << R"(| ___ \ | | | \ /   | | | . ` | | __  | |    |    /| | | |  __/ )";
H::foreColor(151);H::gotoxy(55, 8);cout << R"(| |_/ / |_| | | |  _| |_| |\  | |_\ \ | \__/\| |\ \\ \_/ / |    )";
H::foreColor(150);H::gotoxy(55, 9);cout << R"(\____/ \___/  \_/  \___/\_| \_/\____/  \____/\_| \_|\___/\_|    )";                                  
                                                                
//	UINT oldCP = GetConsoleOutputCP();
//	SetConsoleOutputCP(CP_UTF8);
//	H::foreColor(245);H::gotoxy(46, 4);cout << R"(██████╗ ██╗   ██╗██╗   ██╗██╗███╗   ██╗ ██████╗      ██████╗██████╗  ██████╗ ██████╗ )";
//	H::foreColor(249);H::gotoxy(46, 5);cout << R"(██╔══██╗██║   ██║╚██╗ ██╔╝██║████╗  ██║██╔════╝     ██╔════╝██╔══██╗██╔═══██╗██╔══██╗)";
//	H::foreColor(245);H::gotoxy(46, 6);cout << R"(██████╔╝██║   ██║ ╚████╔╝ ██║██╔██╗ ██║██║  ███╗    ██║     ██████╔╝██║   ██║██████╔╝)";
//	H::foreColor(249);H::gotoxy(46, 7);cout << R"(██╔══██╗██║   ██║  ╚██╔╝  ██║██║╚██╗██║██║   ██║    ██║     ██╔══██╗██║   ██║██╔═══╝ )";
//	H::foreColor(245);H::gotoxy(46, 8);cout << R"(██████╔╝╚██████╔╝   ██║   ██║██║ ╚████║╚██████╔╝    ╚██████╗██║  ██║╚██████╔╝██║     )";
//	H::foreColor(249);H::gotoxy(46, 9);cout << R"(╚═════╝  ╚═════╝    ╚═╝   ╚═╝╚═╝  ╚═══╝ ╚═════╝      ╚═════╝╚═╝  ╚═╝ ╚═════╝ ╚═╝     )";                                                                         	
//	SetConsoleOutputCP(oldCP);

	H::foreColor(4);H::gotoxy(0, 26);cout << R"(        __   )";
	H::foreColor(4);H::gotoxy(0, 27);cout << R"(        | \    )";;H::foreColor(3);cout << R"(  _ )";
	H::foreColor(4);H::gotoxy(0, 28);cout << R"(     ==='=='== )";;H::foreColor(3);cout << R"( (o> )";
	H::foreColor(4);H::gotoxy(0, 29);cout << R"(        \++/   )";;H::foreColor(3);cout << R"(/ ) )";
	H::foreColor(5);H::gotoxy(0, 30);cout << R"(_.-------------^^-.__ )";
	H::foreColor(5);H::gotoxy(0, 31);cout << R"(  \----.  : .----/ )";
	H::foreColor(5);H::gotoxy(0, 32);cout << R"(        \_/\|     )";
	H::foreColor(6);H::gotoxy(0, 33);cout << R"(        / _ \     )";
	H::foreColor(6);H::gotoxy(0, 34);cout << R"(       / /|\ \   )";
	H::foreColor(6);H::gotoxy(0, 35);cout << R"(     _/_/ | \_\_  )";
	H::foreColor(6);H::gotoxy(0, 36);cout << R"(    /_/   |   \_\ )";
	
	H::foreColor(4);H::gotoxy(160, 26);cout << R"(         __   )";
	H::foreColor(4);H::gotoxy(160, 27);cout << R"(         | \    )";;H::foreColor(3);cout << R"(  _ )";
	H::foreColor(4);H::gotoxy(160, 28);cout << R"(      ==='=='== )";;H::foreColor(3);cout << R"( (o> )";
	H::foreColor(4);H::gotoxy(160, 29);cout << R"(         \++/   )";;H::foreColor(3);cout << R"(/ ) )";
	H::foreColor(5);H::gotoxy(160, 30);cout << R"(__.-------------^^-._)";
	H::foreColor(5);H::gotoxy(160, 31);cout << R"(   \----.  : .----/ )";
	H::foreColor(5);H::gotoxy(160, 32);cout << R"(         \_/\|     )";
	H::foreColor(6);H::gotoxy(160, 33);cout << R"(         / _ \     )";
	H::foreColor(6);H::gotoxy(160, 34);cout << R"(        / /|\ \   )";
	H::foreColor(6);H::gotoxy(160, 35);cout << R"(      _/_/ | \_\_  )";
	H::foreColor(6);H::gotoxy(160, 36);cout << R"(     /_/   |   \_\ )";
		
	H::foreColor(2);H::gotoxy(1, 37);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 38);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::foreColor(2);H::gotoxy(1, 39);cout << R"( "`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`.)";
	H::foreColor(2);H::gotoxy(1, 40);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
	H::foreColor(2);H::gotoxy(1, 41);cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::foreColor(2);H::gotoxy(1, 42);cout << R"(   `     `     `     `     `     `     `     `     `     `  `     `     `     `     `     `     `     `     `     `   `     `     `     `     `     `     `     `     `     `    ` )";                                                                                   
	H::foreColor(2);H::gotoxy(1, 43);cout << R"( "`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. .`"`. )";
	H::foreColor(2);H::gotoxy(1, 44);cout << R"( \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";                                                                                  
//	H::foreColor(2);H::gotoxy(1, 45);cout << R"( ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::foreColor(1);H::gotoxy(55, 12);cout << R"(                                         ^^ )";
	H::foreColor(7);H::gotoxy(55, 13);cout << R"(    ^^      ..                                       .. )";
	H::foreColor(7);H::gotoxy(55, 14);cout << R"(            []                                       [] )";
	H::foreColor(1);H::gotoxy(55, 15);cout << R"(          .:[]:_          ^^                       ,:[]:. )";
	H::foreColor(7);H::gotoxy(55, 16);cout << R"(        .: :[]: :-.                             ,-: :[]: :. )";
	H::foreColor(1);H::gotoxy(55, 17);cout << R"(      .: : :[]: : :`._                       ,.': : :[]: : :. )";
	H::foreColor(7);H::gotoxy(55, 18);cout << R"(    .: : : :[]: : : : :-._               _,-: : : : :[]: : : :. )";
	H::foreColor(1);H::gotoxy(55, 19);cout << R"(_..: : : : :[]: : : : : : :-._________.-: : : : : : :[]: : : : :-._ )";
	H::foreColor(7);H::gotoxy(55, 20);cout << R"(_:_:_:_:_:_:[]:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:[]:_:_:_:_:_:_ )";
	H::foreColor(1);H::gotoxy(55, 21);cout << R"(!!!!!!!!!!!![]!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!![]!!!!!!!!!!!!! )";
	
	H::foreColor(7);H::gotoxy(35, 20);cout << R"(_:_:_:_:_:_:[]:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:[]:_:_:_:_:_:_ )";
	H::foreColor(1);H::gotoxy(35, 21);cout << R"(!!!!!!!!!!!![]!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!![]!!!!!!!!!!!!! )";
	H::foreColor(7);H::gotoxy(80, 20);cout << R"(_:_:_:_:_:_:[]:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:_:[]:_:_:_:_:_:_ )";
	H::foreColor(1);H::gotoxy(80, 21);cout << R"(!!!!!!!!!!!![]!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!![]!!!!!!!!!!!!! )";

	H::drawBoxSingleLineWithBG(8,14,31,1,179);
	H::drawBoxSingleLineWithBG(8,42,31,1,179);
	H::drawBoxSingleLineWithBG(13,17,21,23,128);
	
	H::HLine(7,13,3,3,219);
	H::HLine(13,13,3,3,219);
	H::HLine(19,13,3,3,219);
	H::HLine(25,13,3,3,219);
	H::HLine(31,13,3,3,219);
	H::HLine(37,13,3,3,219);
	
	H::VLine(32,0,12,8,219);
	
	H::HLine(16,2,15,1,219);
	H::HLine(16,3,15,4,219);
	H::HLine(16,4,15,4,219);
	H::HLine(16,5,15,1,219);
	H::foreColor(199);H::gotoxy(19,3);cout << "/\\ /\\ /\\";
	H::foreColor(199);H::gotoxy(19,4);cout << "--------";
	
	H::HLine(14,15,19,8,219);
	H::HLine(14,42,19,8,219);
	H::HLine(12,43,23,8,219);
	
	H::drawBoxSingleLineWithBG(17,35,13,2,8);
	H::HLine(16,35,15,1,223);
	H::HLine(16,38,15,1,220);
	H::VLine(17,34,4,1,219);
	H::VLine(31,34,4,1,219);
	/////////////////
	H::drawBoxSingleLineWithBG(142,14,31,1,179);
	H::drawBoxSingleLineWithBG(142,42,31,1,179);
	H::drawBoxSingleLineWithBG(147,17,21,23,128);
	
	H::HLine(141,13,3,3,219);
	H::HLine(147,13,3,3,219);
	H::HLine(153,13,3,3,219);
	H::HLine(159,13,3,3,219);
	H::HLine(165,13,3,3,219);
	H::HLine(171,13,3,3,219);
	
	H::VLine(166,0,12,8,219);
	
	H::HLine(150,2,15,1,219);
	H::HLine(150,3,15,4,219);
	H::HLine(150,4,15,4,219);
	H::HLine(150,5,15,1,219);
	H::foreColor(199);H::gotoxy(153,3);cout << "/\\ /\\ /\\";
	H::foreColor(199);H::gotoxy(153,4);cout << "--------";
	
	H::HLine(148,15,19,8,219);
	H::HLine(148,42,19,8,219);
	H::HLine(146,43,23,8,219);
	
	H::drawBoxSingleLineWithBG(151,35,13,2,8);
	H::HLine(150,35,15,1,223);
	H::HLine(150,38,15,1,220);
	H::VLine(151,34,4,1,219);
	H::VLine(165,34,4,1,219);

	H::drawBoxSingleLineWithBG(36,22,109,7,179);
	H::foreColor(3);H::gotoxy(43,32);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [LEFT],[RIGHT],[UP],[DOWN]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";
}
void Design::invoiceDS()
{
	H::drawBoxSingleLineWithBG(45,3,45,7,145);
	H::drawBoxSingleLineWithBG(90,3,45,7,213);
	H::drawBoxSingleLineWithBG(45,37,45,-1,145);
	H::drawBoxSingleLineWithBG(90,37,45,-1,213);
	H::VLine(45,11,25,1,219);
	H::VLine(136,11,25,5,219);
	H::foreColor(150);H::gotoxy(47, 5);cout << R"(   _____  ___   ______  _____________ )";
	H::foreColor(150);H::gotoxy(47, 6);cout << R"(  /  _/ |/ / | / / __ \/  _/ ___/ __/ )";
	H::foreColor(150);H::gotoxy(47, 7);cout << R"( _/ //    /| |/ / /_/ // // /__/ _/   )";
	H::foreColor(150);H::gotoxy(47, 8);cout << R"(/___/_/|_/ |___/\____/___/\___/___/   )";
	H::foreColor(215);H::gotoxy(92, 5);cout << R"(   ___   ___  __  _______ )";
	H::foreColor(215);H::gotoxy(92, 6);cout << R"(  / _ | / _ )/  |/  / __/ )";
	H::foreColor(215);H::gotoxy(92, 7);cout << R"( / __ |/ _  / /|_/ /\ \   )";
	H::foreColor(215);H::gotoxy(92, 8);cout << R"(/_/ |_/____/_/  /_/___/  	)";
	H::HLine(120,4,14,215,219);
	H::HLine(120,6,14,217,219);
	H::HLine(120,8,14,215,219);

	H::HLine(45,17,45,1,223);
	H::HLine(90,17,45,5,223);
	
	H::foreColor(3);H::gotoxy(62,21);cout << string(56, 196);
	H::foreColor(3);H::gotoxy(62,23);cout << string(56, 196);
	H::foreColor(3);H::gotoxy(62,25);cout << string(56, 196);
	H::foreColor(3);H::gotoxy(62,27);cout << string(56, 196);
	H::foreColor(3);H::gotoxy(62,29);cout << string(56, 196);
	H::foreColor(3);H::gotoxy(62,31);cout << string(56, 196);
	
}
void Design::ManageAccountDS()
{
	H::drawBoxSingleLineWithBG(49,1,87,6,145);	
	H::drawBoxSingleLineWithBG(44,3,87,6,247); 
	 
	UINT oldCP = GetConsoleOutputCP();
	SetConsoleOutputCP(CP_UTF8);
	H::foreColor(245);H::gotoxy(57, 4);cout << R"( █████   ██████  ██████  ██████  ██    ██ ███    ██ ████████ )";
	H::foreColor(245);H::gotoxy(57, 5);cout << R"(██   ██ ██      ██      ██    ██ ██    ██ ████   ██    ██    )";
	H::foreColor(245);H::gotoxy(57, 6);cout << R"(███████ ██      ██      ██    ██ ██    ██ ██ ██  ██    ██    )";
	H::foreColor(245);H::gotoxy(57, 7);cout << R"(██   ██ ██      ██      ██    ██ ██    ██ ██  ██ ██    ██    )";
	H::foreColor(245);H::gotoxy(57, 8);cout << R"(██   ██  ██████  ██████  ██████   ██████  ██   ████    ██    )";
	SetConsoleOutputCP(oldCP); 
	
	H::DrawBoxBG(40,2,2,8,68);
	H::DrawBoxBG(45,0,2,2,85);
	H::DrawBoxBG(138,0,2,8,85);
	H::DrawBoxBG(133,2,2,8,68);
	H::VLine(32,18,19,8,219);
	
	H::HLine(16,20,15,1,219);
	H::HLine(16,21,15,4,219);
	H::HLine(16,22,15,4,219);
	H::HLine(16,23,15,1,219);
	
	H::foreColor(199);H::gotoxy(19,21);cout << "/\\ /\\ /\\";
	H::foreColor(199);H::gotoxy(19,22);cout << "--------";
	H::DrawBoxBG(30,13,5,1,102);
	H::DrawBoxBG(43,13,5,1,102);
	H::DrawBoxBG(56,13,5,1,102);
	H::DrawBoxBG(70,13,5,1,102);
	H::DrawBoxBG(88,13,5,1,102);
	H::DrawBoxBG(105,13,5,1,102);
	H::DrawBoxBG(120,13,5,1,102);
	H::DrawBoxBG(133,13,5,1,102);
	H::DrawBoxBG(145,13,5,1,102);
	
	H::DrawBoxBG(72,17,66,20,128);
	
	H::DrawBoxBG(30,14,120,2,17);
	H::DrawBoxBG(30,37,120,2,85);
	H::DrawBoxBG(30,16,120,1,119);
	H::DrawBoxBG(40,17,2,20,119);
	H::DrawBoxBG(70,17,2,20,119);
	H::DrawBoxBG(138,17,2,20,119);
	
	H::foreColor(3);H::gotoxy(48,41);cout << "PRESS ARROW KEYS";H::foreColor(4);cout << " [UP],[DOWN]";H::foreColor(3);cout << " TO NAVIGATE OPTIONS AND ";H::foreColor(4);cout << "[ENTER] ";H::foreColor(3);cout << "TO SELECT AN OPTION";
}



#endif