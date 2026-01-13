#ifndef __INC_MENU_H__
#define __INC_MENU_H__

#include"design.h"
#include"design1.h"
#include"designProblem.h"
#include"FileSale.h"
#include"FileManageCrop.h"
#include"FileUser.h"
#include"fileManageProblem.h"
#include"fileExpense.h"
#include"FileManageHarvest.h"
User loggedUser;
class Demo{
	public:
		static void Login();
		static void Exit();
		////////////////////////////
		static void Admin();
		static void BuyCropMenu();
		static void CropMenuArrow();
		static void ProblemMenuArrow();
		static void ManageUserMenu();
		static void ManageExpense();
		static void HarvestMenuArrow();
		static void AboutUs();
		
		////////////////////////////
		static void LoginAsUser();
		static void User();
		static void BuyCropUserMenu();
		static void ManageAccount();
};

void Demo::Login()
{
	Design::loginDesign();
	int x=1;
	char op;
	do{
		
		H::DrawBoxBG(48,19,27,3,85);
		H::DrawBoxBG(77,19,27,3,85);
		H::DrawBoxBG(106,19,27,3,85);
		H::foreColor(87);H::gotoxy(54,21);cout << "LOGIN AS ADMIN";
		H::foreColor(87);H::gotoxy(83,21);cout << "LOGIN AS USER";
		H::foreColor(87);H::gotoxy(112,21);cout << "EXIT PROGRAM";
		if(x==1)
		{
			H::DrawBoxBG(48,19,27,3,102);
			H::foreColor(103);H::gotoxy(54,21);cout << "LOGIN AS ADMIN";
		}
		if(x==2)
		{
			H::DrawBoxBG(77,19,27,3,102);
			H::foreColor(103);H::gotoxy(83,21);cout << "LOGIN AS USER";
		}
		if(x==3)
		{
			H::DrawBoxBG(106,19,27,3,102);
			H::foreColor(103);H::gotoxy(112,21);cout << "EXIT PROGRAM";
		}
		op=getch();
		switch(op)
		{
			case 75:
			{
				x--;
				if(x<1)
				{
					x=3;
				}
				break;
			}
			case 77:
			{
				x++;
				if(x>3)
				{
					x=1;
				}
				break;
			}
		}
	}while(op!=13);
	if(x==1)
	{
		Design::clsAnimation4();
		Design::loginAdminBox();
		int i = 3;
		string username, password;
		while(i>0)
		{
			a:
			H::setcursor(true,0);
			H::foreColor(244);H::gotoxy(73,24);H::inputAll(username, 10);
			if(username == "Agribloom")
			{
				b:
				H::setcursor(true,0);
				H::foreColor(244);H::gotoxy(73,30);Design::inputPassword(password, 10);
				if(password == "Admin7777")
				{
					Design::loading1();
					H::clearBox(84,40,15,2,7);Design::clearText(84,38,10,7);
					H::setcursor(false,0);
					H::foreColor(3);H::gotoxy(81,39);cout << "LOGIN SUCCESSFULLY!";H::delay(500);
					Design::clsAnimation2();
					Demo::Admin();
				}
				else
				{
					i--;
					if(i>0)
					{
						H::setcursor(false, 0);
						H::drawBoxSingleLineWithBG(63,33,12,1,131);
						H::drawBoxSingleLineWithBG(105,33,12,1,131);
						H::foreColor(244);H::gotoxy(81,34);cout << "INCORRECT PASSWORD";
						H::foreColor(199);H::gotoxy(64,34);cout << "[ESC]BACK";
						H::foreColor(199);H::gotoxy(105,34);cout << "[Enter]AGAIN";H::foreColor(7);
						if(i==1)
						{
							H::gotoxy(72,36);H::foreColor(3);cout << "YOU HAVE ONLY " << i << " TIME TO INPUT AGAIN";H::foreColor(7);
						}
						else
						{
							H::gotoxy(72,36);H::foreColor(3);cout << "YOU HAVE ONLY " << i << " TIMES TO INPUT AGAIN";H::foreColor(7);
						}
						while(true)
						{						
							char op=getch();
							switch(op)
							{
								case 13:{
									Design::clearText(72,36,40,7);
									Design::loginAdminBox();
									H::foreColor(244);H::gotoxy(73,24);cout << username;
									goto b;
									break;
								}
								case 27:{
									H::foreColor(7);
									Design::clsAnimation1();
									Login();
									break;
								}
							}
						}				
					}
					else
					{
						H::setcursor(false,0);
						H::foreColor(244);H::gotoxy(81,34);cout << "INCORRECT PASSWORD";
						for(int i = 10;i>=1;i--)
						{
							H::gotoxy(76,36);H::foreColor(3);cout << "APP LOCKED! TRY AGAIN IN " <<i<<"s";H::delay(1000);
							cout << "\b ";H::foreColor(7);
						}
						i=3;
						Design::clearText(72,36,40,7);
						Design::loginAdminBox();
						H::foreColor(244);H::gotoxy(73,24);cout << username;
						goto b;
					}
				}
				
			}
			else
			{
				i--;
				if(i>0)
				{
					H::setcursor(false, 0);
					H::drawBoxSingleLineWithBG(63,33,12,1,131);
					H::drawBoxSingleLineWithBG(105,33,12,1,131);
					H::foreColor(244);H::gotoxy(81,34);cout << "INCORRECT USERNAME";
					H::foreColor(199);H::gotoxy(64,34);cout << "[ESC]BACK";
					H::foreColor(199);H::gotoxy(105,34);cout << "[Enter]AGAIN";H::foreColor(7);
					if(i==1)
					{
						H::gotoxy(72,36);H::foreColor(3);cout << "YOU HAVE ONLY " << i << " TIME TO INPUT AGAIN";H::foreColor(7);
					}
					else
					{
						H::gotoxy(72,36);H::foreColor(3);cout << "YOU HAVE ONLY " << i << " TIMES TO INPUT AGAIN";H::foreColor(7);
					}
					while(true)
					{						
						char op=getch();
						switch(op)
						{
							case 13:{
								Design::clearText(72,36,40,7);
								Design::loginAdminBox();
								goto a;
								break;
							}
							case 27:{
								H::foreColor(7);
								Design::clsAnimation1();
								Login();
								break;
							}
						}
					}				
				}
				else
				{
					H::setcursor(false,0);
					H::foreColor(244);H::gotoxy(81,36);cout << "INCORRECT USERNAME";
					for(int i = 10;i>=1;i--)
					{
						H::gotoxy(76,36);H::foreColor(3);cout << "APP LOCKED! TRY AGAIN IN " <<i<<"s";H::delay(1000);
						cout << "\b ";H::foreColor(7);
					}
					i=3;
					Design::clearText(72,36,40,7);
					Design::loginAdminBox();
					goto a;	
				}
			}
		}
	}
	if(x==2)
	{
		Design::clsAnimation1();
		Demo::LoginAsUser();
	}
	if(x==3)
	{
		Demo::Exit();
	}
}
void Demo::Exit()
{
	Design::clsAnimation2();
	Design::exitDS();
	int x=1;
	char op;
	do{
		H::foreColor(0);
		Design::yesAscii();
		Design::noAscii();
		if(x==1)
		{
			H::foreColor(5);Design::yesAscii();
		}
		if(x==2)
		{
			H::foreColor(5);Design::noAscii();
		}
		op = getch();
		switch(op)
		{
			case 72:
			{
				x--;
				if(x<1) x=2;
				break;
			}
			case 80:
			{
				x++;
				if(x>2) x=1;
				break;
			}
		}
	}while(op != 13);
	if(x==1)
	{
		Design::clsAnimation2();
		exit(0);
	}
	if(x==2)
	{
		Design::clsAnimation1();
		Demo::Login();
	}
}

void Demo::Admin()
{
    Design::adminMenuDesign();

    int x = 1;
    int prevX = 1;
    char op;
    string menuItems[8] = 
    {
        "CROP MANAGEMENT",
        "PROBLEM REPORT",
        "HARVEST STOCK",
        "SALES MANAGEMENT",
        "EXPENSE MANAGEMENT",
        "MANAGE USER ACCOUNT",
        "ABOUT US",
        "LOG OUT"
    };
    int posX[8] = {31, 43, 32, 42, 29, 42, 34, 47};
    int posY[8] = {20, 23, 26, 29, 32, 35, 38, 41};

    int boxX[8] = {24, 36, 24, 36, 24, 36, 24, 36};
    int boxY[8] = {19, 22, 25, 28, 31, 34, 37, 40};

    for (int i = 0; i < 8; i++)
    {
        H::drawBoxDoubleLineWithBG(boxX[i], boxY[i], 30, 1, 3);
        H::foreColor(1);
        H::gotoxy(posX[i], posY[i]);
        cout << menuItems[i];
    }
    auto highlight = [&](int idx) 
    {
        H::drawBoxDoubleLineWithBG(boxX[idx], boxY[idx], 30, 1, 230);
        H::foreColor(225);
        H::gotoxy(posX[idx], posY[idx]);
        cout << menuItems[idx];
    };

    auto unhighlight = [&](int idx) 
    {
        H::drawBoxDoubleLineWithBG(boxX[idx], boxY[idx], 30, 1, 3);
        H::foreColor(1);
        H::gotoxy(posX[idx], posY[idx]);
        cout << menuItems[idx];
    };
    auto showPreview = [&](int idx) 
    {
        H::drawBoxSingleLineWithBG(94, 16, 72, 22, 128);

        switch (idx + 1) {
            case 1: Design::field(97, 22, 130); break;
            case 2: Design::problemAscii(106,18); break;
            case 3: Design::home1(); break;
            case 4: Design::home2(95,20); break;
            case 5: Design::moneyAscii(125,24);Design::cashAscii(100,20); break;
            case 6: Design::computerAscii(98, 22); break; 
            case 7: Design::people1(108, 22, 129); break; 
            case 8: Design::logout(); break; 
        }
    };
    highlight(x - 1);
    showPreview(x - 1);
	
    do {
        op = getch();
        switch (op) {
            case 72: 
                prevX = x;
                unhighlight(prevX - 1);
                x--;
                if (x < 1) x = 8;
                highlight(x - 1);
                showPreview(x - 1);
                break;

            case 80: 
                prevX = x;
                unhighlight(prevX - 1);
                x++;
                if (x > 8) x = 1;
                highlight(x - 1);
                showPreview(x - 1);
                break;
        }
    } while (op != 13);

    Design::clsAnimation1();

    if (x == 1) 
    {
        Demo::CropMenuArrow();
    }
    if (x == 2) 
    {
        Demo::ProblemMenuArrow();
    }
    if (x == 3) 
    {
        Demo::HarvestMenuArrow();
    }
    if (x == 4)
    {
        Demo::BuyCropMenu();
    }
    if (x == 5) 
    { 
    	Demo::ManageExpense();
    }
    if (x == 6)
    { 
        Demo::ManageUserMenu(); 
    }
    if (x == 7) 
    {
        Demo::AboutUs();
        Design::clsAnimation1();
        Demo::Admin(); 
    }
    if (x == 8) Demo::Login();
}

//////////
void Demo::BuyCropMenu()
{
	Design::BuyCropDesign();
	int x = 0, y = 0;
	char op;
	do{
		H::drawBoxSingleLineWithBG(25,16,29,1,179);
		H::drawBoxSingleLineWithBG(59,16,29,1,179);
		H::drawBoxSingleLineWithBG(93,16,29,1,179);
		H::drawBoxSingleLineWithBG(127,16,29,1,179);
		
		H::drawBoxSingleLineWithBG(25,20,29,1,179);
		H::drawBoxSingleLineWithBG(59,20,29,1,179);
		H::drawBoxSingleLineWithBG(93,20,29,1,179);
		H::drawBoxSingleLineWithBG(127,20,29,1,179);
		
		H::foreColor(181);H::gotoxy(32,17);cout << "INSERT BUYING";
		H::foreColor(181);H::gotoxy(66,17);cout << "VIEW ALL BUYING";
		H::foreColor(181);H::gotoxy(101,17);cout << "SEARCH BY ID";
		H::foreColor(181);H::gotoxy(130,17);cout << "SEARCH BY CUSTOMER NAME";
		
		H::foreColor(181);H::gotoxy(32,21);cout << "UPDATE BY ID";
		H::foreColor(181);H::gotoxy(67,21);cout << "CANCEL BY ID";
		H::foreColor(181);H::gotoxy(97,21);cout << "SORT BY TOTAL(DESC)";
		H::foreColor(181);H::gotoxy(133,21);cout << "BACK TO ADMIN MENU";
		if(x==0 & y==0)
		{
			H::drawBoxSingleLineWithBG(25,16,29,1,145);
			H::foreColor(151);H::gotoxy(32,17);cout << "INSERT BUYING";
		}
		if(x==0 & y==1)
		{
			H::drawBoxSingleLineWithBG(59,16,29,1,145);
			H::foreColor(151);H::gotoxy(66,17);cout << "VIEW ALL BUYING";
		}
		if(x==0 & y==2)
		{
			H::drawBoxSingleLineWithBG(93,16,29,1,145);
			H::foreColor(151);H::gotoxy(101,17);cout << "SEARCH BY ID";
		}
		if(x==0 & y==3)
		{
			H::drawBoxSingleLineWithBG(127,16,29,1,145);
			H::foreColor(151);H::gotoxy(130,17);cout << "SEARCH BY CUSTOMER NAME";
		}
		if(x==1 & y==0)
		{
			H::drawBoxSingleLineWithBG(25,20,29,1,145);
			H::foreColor(151);H::gotoxy(32,21);cout << "UPDATE BY ID";
		}
		if(x==1 & y==1)
		{
			H::drawBoxSingleLineWithBG(59,20,29,1,145);
			H::foreColor(151);H::gotoxy(67,21);cout << "CANCEL BY ID";
		}
		if(x==1 & y==2)
		{
			H::drawBoxSingleLineWithBG(93,20,29,1,145);
			H::foreColor(151);H::gotoxy(97,21);cout << "SORT BY TOTAL(DESC)";
		}
		if(x==1 & y==3)
		{
			H::drawBoxSingleLineWithBG(127,20,29,1,145);
			H::foreColor(151);H::gotoxy(133,21);cout << "BACK TO ADMIN MENU";
		}
		op = getch();
		switch(op)
		{
			case 75:
			{
				if(y>0)
				{
					y--;
				}
				break;
			}
			case 77:
			{
				if(y<3)
				{
					y++;
				}
				break;
			}
			case 72:
			{
				if(x>0)
				{
					x--;
				}
				
				break;
			}
			case 80:
			{
				if(x<1)
				{
					x++;
				}
				break;
			}
		}
		
	}while(op!=13);
	Design::clsAnimation1();
	if(x==0 & y==0)
	{
		insertbbAgain:
		FileSC::Insert();
		H::drawBoxSingleLineWithBG(57,10,11,1,248);
		H::drawBoxSingleLineWithBG(109,10,14,1,248);
		H::foreColor(244);H::gotoxy(58,11);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,11);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13)
			{
				Design::clsAnimation1();
				goto insertbbAgain;
			} 
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropMenu();
			}
		}
		
	}
	if(x==0 & y==1)
	{
		Design::viewBuyDS();
		FileSC::View();
		Design::clsAnimation1();
		Demo::BuyCropMenu();
	}
	if(x==0 & y==2)
	{
		
		ssb:
		Design::searchBuyDS();
		H::clearBox(5,16,171,20,7);
		FileSC::Search();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto ssb;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropMenu();
			}
		}
	}
	if(x==0 & y==3)
	{
		
		sbnAgain:
		Design::searchBuyDS();
		FileSC::SearchByCusName();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13)
			{
				Design::clsAnimation1();
				goto sbnAgain;
			} 
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropMenu();
			}
		}

	}
	if(x==1 & y==0)
	{
		c:
		H::foreColor(7);H::cls();
		Design::updateBuyDS();
		FileSC::Update();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto c;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropMenu();
			}
		}
	}
	if(x==1 & y==1)
	{
		cancelAgain:
		H::foreColor(7);H::cls();
		Design::cancelBuyDS();
		FileSC::Cancel();
		H::drawBoxSingleLineWithBG(57,33,11,1,248);
		H::drawBoxSingleLineWithBG(109,33,14,1,248);
		H::foreColor(244);H::gotoxy(58,34);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,34);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto cancelAgain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropMenu();
			}
		}
	}
	if(x==1 & y==2)
	{
		Design::viewBuyDS();
		Design::sortBuyDS();
		FileSC::SortByTotalPrice();
		Design::clsAnimation1();
		Demo::BuyCropMenu();
	}
	if(x==1 & y==3)
	{
		Demo::Admin();
	}
}
void Demo::CropMenuArrow()
{
	int x = 0;     
    int prevX = 0;   
    char op;
    Design1::CropMenu();

    string menuItems[7] = {
        "INSERT CROP",
        "VIEW CROP",
        "SEARCH CROP",
        "UPDATE CROP",
        "DELETE CROP",
        "SORT BY DATE",
        "BACK"
    };
    int posX[7] = {26, 27, 26, 26, 26, 25, 29};
    int posY[7] = {14, 18, 22, 26, 30, 34, 38};
    int boxY[7] = {13, 17, 21, 25, 29, 33, 37};
    for (int i = 0; i < 7; i++) {
        H::drawBoxDoubleLineWithBG(11, boxY[i], 41, 1, 247);
        H::gotoxy(posX[i], posY[i]);
        H::setcolor(249);
        cout << menuItems[i];
    }
    auto highlight = [&](int idx) {
        H::drawBoxDoubleLineWithBG(11, boxY[idx], 41, 1, 213);
        H::gotoxy(posX[idx], posY[idx]);
        H::setcolor(215);
        cout << menuItems[idx];
    };
    auto unhighlight = [&](int idx) {
        H::drawBoxDoubleLineWithBG(11, boxY[idx], 41, 1, 247);
        H::gotoxy(posX[idx], posY[idx]);
        H::setcolor(249);
        cout << menuItems[idx];
    };
    auto showPreview = [&](int idx) {
        H::clearBox(73, 15, 90, 23, 1);
        switch (idx) {
            case 0: Design1::AsciiInsert(); break;
            case 1: Design1::AsciiView(); break;
            case 2: Design1::AsciiSearch(); break;
            case 3: Design1::AsciiUpdate(); break;
            case 4: Design1::AsciiDelete(); break;
            case 5: Design1::AsciiSort(); break;
            case 6: Design1::AsciiBack(); break;
        }
    };
    highlight(x);
    showPreview(x);

    do {
        op = getch();
        switch (op) {
            case 72: 
                prevX = x;
                unhighlight(prevX);
                x--;
                if (x < 0) x = 6;
                highlight(x);
                showPreview(x);
                break;

            case 80:
                prevX = x;
                unhighlight(prevX);
                x++;
                if (x > 6) x = 0;
                highlight(x);
                showPreview(x);
                break;
        }
    } while (op != 13);
	if(x==0){
	// option Insert
		bool inserting = true;
		while (inserting)
		{
			Design::clsAnimation1();
			H::setcolor(1);
			Design1::DesignInsert();
			Design1::AsciiDesignInsert();
			H::setcursor(1,1);
			FileManageCrop::InsertCrop();
			H::setcursor(0,1);
			insertagain :			
			H::gotoxy(28,36); H::setcolor(226); cout << "INSERT DATA SUCCESSFULLY";
			H::gotoxy(20,38); H::setcolor(229); cout << "PRESS [ENTER] TO INSERT AGAIN | [ESC] TO GO BACK";
			
			int option = getch();
			switch(option) {
				case 13:
					H::setcolor(1); continue;
				case 27:
					H::setcolor(1); inserting = false;
					break;
				default:
					H::setcolor(1); 
					goto insertagain;
			}
		}
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==1){
	// Option View All
		H::setcursor(0,1);
		Design::clsAnimation1();
		FileManageCrop::ViewsCropInfo();
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==2){
	// Option Search
//		H::setcursor(1,1);
		Design::clsAnimation1();
		while(true){
			H::cls();
			H::setcolor(1);
			Design1::DesignSearch();
			FileManageCrop::SearchCrop();
			searchagain :
			H::gotoxy(65,41); H::setcolor(3); cout << "PRESS [ENTER] TO SEARCH AGAIN | [ESC] TO GO BACK";
			int option = getch();
			if(option == 27){
				H::setcolor(1);
				break;
			}
			if(option != 13){
				H::setcolor(1);
				goto searchagain;
			}
		}
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==3){
		// option Update
//		H::setcursor(1,1);
		Design::clsAnimation1();
		do
		{
			H::cls();
			Design1::DesignUpdate();
			FileManageCrop::UpdateCrop();	
			H::gotoxy(65,44); H::setcolor(5); cout << "PRESS [ENTER] TO UPDATE AGAIN | [ESC] TO GO BACK";
			
		}while(getch() !=27);
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==4){
		// option delete
//		H::setcursor(1,1);
		Design::clsAnimation1();
		do
		{
			H::cls();
			Design1::DesignDelete();
			FileManageCrop::DeleteCrop();
			
			H::gotoxy(65,41); H::setcolor(5); cout << "PRESS [ENTER] TO DELETE AGAIN | [ESC] TO GO BACK";	
			
		}while(getch() !=27);
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==5){
		// Option View All and sort by Harvest Date
		Design::clsAnimation1();
		FileManageCrop::SortHarvestDate();
		Design::clsAnimation1();
		Demo::CropMenuArrow();
	}
	if(x==6){
		Design::clsAnimation1();
		Demo::Admin();
	}
}
void Demo::AboutUs()
{
	MessageAboutUS::Header();
	MessageAboutUS::Message();
	MessageAboutUS::Animation();
	MessageAboutUS::Box();
}
void Demo::ProblemMenuArrow()
{
	DesignManageProblem::ProblemMenu();
	int index = 0;
    char op;
    auto highlight = [&](int idx, int colorBG, int colorText) {
        switch (idx) {
            case 0:{
            	H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(65,17,45,1,colorBG); H::gotoxy(80,18); H::setcolor(colorText); cout << "INSERT PROBLEM";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiInsertPro();
				break;
			}
			case 1:{
				H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(123,23,35,1,colorBG); H::gotoxy(135,24); H::setcolor(colorText); cout << "VIEW PROBLEM";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiViewPro();
				break;
			}
			case 2:{
				H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(123,30,35,1,colorBG); H::gotoxy(134,31); H::setcolor(colorText); cout << "SEARCH PROBLEM";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiSearchPro();
				break;
			}
			case 3:{
				H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(65,36,45,1,colorBG); H::gotoxy(80,37); H::setcolor(colorText); cout << "UPDATE PROBLEM";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiUpdatePro();
				break;
			}
			case 4:{
				H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(18,30,35,1,colorBG); H::gotoxy(28,31); H::setcolor(colorText); cout << "DELETE PROBLEM";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiDeletePro();
				break;
			}
			case 5:{
				H::setcursor(0,0);
	    		H::drawBoxDoubleLineWithBG(18,23,35,1,colorBG); H::gotoxy(33,24); H::setcolor(colorText); cout << "BACK";
	    		H::clearBox(67,25,40,6,7);
	    		DesignManageProblem::AsciiBackPro();
				break;
			}
        }
    };
    highlight(index, 247, 249);

    do {
        op = getch();
        if (op == -32 || op == 0) {
            op = getch();
            switch (op) {
                case 75: // Left
                    highlight(index, 213, 215);
                    index = (index - 1 + 6) % 6;
                    highlight(index, 247, 249);
                    break;
                case 77: // Right
                    highlight(index, 213, 215);
                    index = (index + 1) % 6;
                    highlight(index, 247, 249);
                    break;
            }
        }
    } while (op != 13);
    
    switch (index) {
    	case 0:{
			// option Insert
			bool inserting = true;
			while (inserting)
			{
				H::setcursor(1,0);
				Design::clsAnimation1();
				H::setcolor(1);
				FileManageCropPro::InsertPro();
				insertagain:
				H::setcursor(0,0);
				H::gotoxy(70,39); H::setcolor(229); cout << "PRESS [ENTER] TO INSERT AGAIN | [ESC] TO GO BACK";
				int option = getch();
				switch(option) {
					case 13:
						H::setcolor(1); continue;
					case 27:
						H::setcolor(1); inserting = false;
						break;
					default:
						H::setcolor(1); 
						goto insertagain;
				}
			}
			Design::clsAnimation1();
			Demo::ProblemMenuArrow();
			break;
		}
		case 1:{
    		// Option View All
    		Design::clsAnimation1();
    		FileManageCropPro::ViewsProInfo();
    		Design::clsAnimation1();
    		Demo::ProblemMenuArrow();

		}
		case 2:{
    		// Option Search
			
			while(true){
				H::setcursor(1,0);
				Design::clsAnimation1();
				H::setcolor(1);
				DesignManageProblem::DesignSearchPro();
				FileManageCropPro::SearchPro();
				searchagain :
				H::setcursor(0,1);
				H::gotoxy(65,40); H::setcolor(3); cout << "PRESS [ENTER] TO SEARCH AGAIN | [ESC] TO GO BACK";
				int option = getch();
				if(option == 27){
					H::setcolor(1);
					break;
				}
				if(option != 13){
					H::setcolor(1);
					goto searchagain;
				}
			}
			Design::clsAnimation1();
			Demo::ProblemMenuArrow();
			break;
		}
		case 3:{
    		// option Update
			
			do
			{
				H::setcursor(1,1);
				Design::clsAnimation1();
				DesignManageProblem::DesignUpdatePro();
				FileManageCropPro::UpdatePro();	
				H::setcursor(0,1);
				H::gotoxy(65,34); H::setcolor(5); cout << "PRESS [ENTER] TO UPDATE AGAIN | [ESC] TO GO BACK";
				
			}while(getch() !=27);
			Design::clsAnimation1();
			Demo::ProblemMenuArrow();
			break;
		}
		case 4:{
    		// option delete
			
			do
			{
				H::setcursor(1,1);
				Design::clsAnimation1();
				DesignManageProblem::DesignDeletePro();
				FileManageCropPro::DeletePro();	
				H::setcursor(0,1);
				H::gotoxy(65,43); H::setcolor(5); cout << "PRESS [ENTER] TO DELETE AGAIN | [ESC] TO GO BACK";	
				
			}while(getch() !=27);
			Design::clsAnimation1();
			Demo::ProblemMenuArrow();
			break;
		}
		case 5:{
    		Design::clsAnimation1();
    		Demo::Admin();
			break;
		}
    }
}
void Demo::HarvestMenuArrow(){
	int x = 0;
	char op;
	DesignHarvest::DesignHarvestMenu();
	do{
		H::drawBoxDoubleLineWithBG(10,17,28,1,145);
		H::drawBoxDoubleLineWithBG(10,21,28,1,145);
		H::drawBoxDoubleLineWithBG(10,25,28,1,145);
		H::drawBoxDoubleLineWithBG(10,29,28,1,145);
		H::drawBoxDoubleLineWithBG(10,33,28,1,145);
		H::drawBoxDoubleLineWithBG(10,37,28,1,145);
		H::drawBoxDoubleLineWithBG(10,41,28,1,145);
		H::foreColor(151);H::gotoxy(13,18);cout << "INSERT HARVEST STOCK";
        H::foreColor(151);H::gotoxy(14,22);cout << "VIEW HARVEST STOCK";
        H::foreColor(151);H::gotoxy(13,26);cout << "SEARCH HARVEST STOCK";
        H::foreColor(151);H::gotoxy(13,30);cout << "UPDATE HARVEST STOCK";
        H::foreColor(151);H::gotoxy(13,34);cout << "DELETE HARVEST STOCK";
        H::foreColor(151);H::gotoxy(13,38);cout << "SORT BY QUANTITY(ASC)";
        H::foreColor(151);H::gotoxy(21,42);cout << "BACK";

		if(x==0){
			H::setcursor(0,0);
			H::drawBoxDoubleLineWithBG(10,17,28,1,247); H::foreColor(249);H::gotoxy(13,18);cout << "INSERT HARVEST STOCK";	
		}
		if(x==1){
			H::setcursor(0,0);
			H::drawBoxDoubleLineWithBG(10,21,28,1,247); H::foreColor(249);H::gotoxy(14,22);cout << "VIEW HARVEST STOCK";
		}
		if(x==2){
			H::drawBoxDoubleLineWithBG(10,25,28,1,247); H::foreColor(249);H::gotoxy(13,26);cout << "SEARCH HARVEST STOCK";
		}
		if(x==3){
			H::drawBoxDoubleLineWithBG(10,29,28,1,247); H::foreColor(249);H::gotoxy(13,30);cout << "UPDATE HARVEST STOCK";
		}
		if(x==4){
			H::drawBoxDoubleLineWithBG(10,33,28,1,247); H::foreColor(249);H::gotoxy(13,34);cout << "DELETE HARVEST STOCK";
		}
		if(x==5){
			H::drawBoxDoubleLineWithBG(10,37,28,1,247); H::foreColor(249);H::gotoxy(13,38);cout << "SORT BY QUANTITY(ASC)";
		}
		if(x==6){
			H::drawBoxDoubleLineWithBG(10,41,28,1,247); H::foreColor(249);H::gotoxy(21,42);cout << "BACK";
		}
		op = getch();
		switch(op){
			case 72:{
				x--;
				if(x<0){
					x=6;
				}
				break;
			}
			case 80:{
				x++;
				if(x>6){
					x=0;
				}
				break;
			}
		}
	}while(op != 13);
	if(x==0){
		H::setcursor(1,1);
		H::setcolor(1);
		// option Insert
		bool inserting = true;
		while (inserting)
		{
			Design::clsAnimation1();
			H::setcolor(1);
			
			FileManageHarvest::InsertHarvest();
			insertagain :			
//			H::gotoxy(76,41); H::setcolor(2); cout << "INSERT DATA SUCCESSFULLY";
			H::gotoxy(67,44); H::setcolor(241); cout << "PRESS [ENTER] TO INSERT AGAIN | [ESC] TO GO BACK";
			
			int option = getch();
			switch(option) {
				case 13:
					H::setcolor(1); continue;
				case 27:
					H::setcolor(1); inserting = false;
					break;
				default:
					H::setcolor(1); 
					goto insertagain;
			}
		}
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==1){
	// Option View All
		Design::clsAnimation1();
		FileManageHarvest::ViewsHarvestInfo();
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==2){
	// Option Search
		H::setcolor(1);
		H::setcursor(1,1);
		while(true){
			Design::clsAnimation1();
			H::setcolor(1);
			DesignHarvest::DesignHarvestSearch();
			FileManageHarvest::SearchHarvest();
			searchagain :
			H::gotoxy(65,41); H::setcolor(3); cout << "PRESS [ENTER] TO SEARCH AGAIN | [ESC] TO GO BACK";
			int option = getch();
			if(option == 27){
				H::setcolor(1);
				break;
			}
			if(option != 13){
				H::setcolor(1);
				goto searchagain;
			}
		}
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==3){
		// option Update
		H::setcolor(1);
		H::setcursor(1,1);
		do
		{
			Design::clsAnimation1();
			DesignHarvest::DesignHarvestUpdate();
			FileManageHarvest::UpdateHarvest();	
			H::gotoxy(65,44); H::setcolor(5); cout << "PRESS [ENTER] TO UPDATE AGAIN | [ESC] TO GO BACK";
			
		}while(getch() !=27);
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==4){
		// option delete
		H::setcolor(1);
		H::setcursor(1,1);
		do
		{
			Design::clsAnimation1();
			DesignHarvest::DesignHarvestDelete();
			FileManageHarvest::DeleteHarvest();
			
			H::gotoxy(65,41); H::setcolor(5); cout << "PRESS [ENTER] TO DELETE AGAIN | [ESC] TO GO BACK";	
			
		}while(getch() !=27);
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==5){
		// Option View All and sort by Harvest Date
		Design::clsAnimation1();
		FileManageHarvest::SortHarvestQty();
		Design::clsAnimation1();
		Demo::HarvestMenuArrow();
	}
	if(x==6){
		Design::clsAnimation1();
		Demo::Admin();
	}
}
void Demo::ManageUserMenu()
{
	Design::manageUserDS();
	int x = 1;
	char op;
	do{
		H::drawBoxDoubleLineWithBG(15,12,20,1,1);
		H::drawBoxDoubleLineWithBG(41,12,20,1,1);
		H::drawBoxDoubleLineWithBG(67,12,20,1,1);
		H::drawBoxDoubleLineWithBG(93,12,20,1,1);
		H::drawBoxDoubleLineWithBG(119,12,20,1,1);
		H::drawBoxDoubleLineWithBG(145,12,20,1,1);
		H::foreColor(3);H::gotoxy(17,13);cout << "VIEW ALL ACCOUNT";
		H::foreColor(3);H::gotoxy(42,13);cout << "SEARCH BY USER ID";
		H::foreColor(3);H::gotoxy(70,13);cout << "SEARCH BY NAME ";
		H::foreColor(3);H::gotoxy(97,13);cout << "EDIT ACCOUNT";
		H::foreColor(3);H::gotoxy(122,13);cout << "DELETE ACCOUNT";
		H::foreColor(3);H::gotoxy(153,13);cout << "BACK";
		if(x==1)
		{
			H::drawBoxDoubleLineWithBG(15,12,20,1,145);
			H::foreColor(151);H::gotoxy(17,13);cout << "VIEW ALL ACCOUNT";
		}
		if(x==2)
		{
			H::drawBoxDoubleLineWithBG(41,12,20,1,145);
			H::foreColor(151);H::gotoxy(42,13);cout << "SEARCH BY USER ID";
		}
		if(x==3)
		{
			H::drawBoxDoubleLineWithBG(67,12,20,1,145);
			H::foreColor(151);H::gotoxy(70,13);cout << "SEARCH BY NAME ";
		}
		if(x==4)
		{
			H::drawBoxDoubleLineWithBG(93,12,20,1,145);
			H::foreColor(151);H::gotoxy(97,13);cout << "EDIT ACCOUNT";
		}
		if(x==5)
		{
			H::drawBoxDoubleLineWithBG(119,12,20,1,145);
			H::foreColor(151);H::gotoxy(122,13);cout << "DELETE ACCOUNT";
		}
		if(x==6)
		{
			H::drawBoxDoubleLineWithBG(145,12,20,1,145);
			H::foreColor(151);H::gotoxy(153,13);cout << "BACK";
		}
		op = getch();
		switch(op)
		{
			case 75:
			{
				x--;
				if(x<1) x=6;
				break;
			}
			case 77:
			{
				x++;
				if(x>6) x=1;
				break;
			}
		}
	}while(op!=13);
	H::clearBox(6,10,169,32,7);
	if(x==1)
	{
		FileUser::View();
		Design::clsAnimation1();
		Demo::ManageUserMenu();
	}
	if(x==2)
	{
		suagain:
		H::clearBox(8,16,165,26,7);
		FileUser::SearchId();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto suagain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageUserMenu();
			}
		}
	}
	if(x==3)
	{
		sunagain:
		H::clearBox(8,16,165,26,7);
		FileUser::SearchName();
		while(true)
		{
			char key = getch();
			if(key == 13) goto sunagain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageUserMenu();
			}
		}
	}
	if(x==4)
	{
		updagain:
		H::clearBox(8,16,165,26,7);
		FileUser::Update();
		H::drawBoxSingleLineWithBG(57,40,11,1,248);
		H::drawBoxSingleLineWithBG(109,40,14,1,248);
		H::foreColor(244);H::gotoxy(58,41);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,41);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto updagain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageUserMenu();
			}
		}
	}
	if(x==5)
	{
		dlagain:
		H::clearBox(8,16,165,26,7);
		FileUser::Delete();
		H::drawBoxSingleLineWithBG(57,33,11,1,248);
		H::drawBoxSingleLineWithBG(109,33,14,1,248);
		H::foreColor(244);H::gotoxy(58,34);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,34);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto dlagain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageUserMenu();
			}
		}
	}
	if(x==6)
	{
		Design::clsAnimation1();
		Demo::Admin();
	}
}


void Demo::ManageExpense()
{
	char option; 
	int x = 0;
//	Expense_Design show1;
	
//	show1.Design();
	Design_All_Expense obj;
	obj.Design_Expense();
	
 do {
    H::setcursor(0,0);
    H::drawBoxDoubleLineWithBG(57,16,16,1,179);
    H::gotoxy(58,17); H::setcolor(181); cout << "INSERT EXPENSE";

    H::drawBoxDoubleLineWithBG(82,16,16,1,179);
    H::gotoxy(84,17); H::setcolor(181); cout << "VIEW EXPENSE";

	
	H::drawBoxDoubleLineWithBG(108,16,16,1,179);
    H::gotoxy(109,17); H::setcolor(181); cout << "SEARCH EXPENSE";
	
	
	H::drawBoxDoubleLineWithBG(57,23,16,1,179);
    H::gotoxy(58,24); H::setcolor(181); cout << "UPDATE EXPENSE";
	


    H::drawBoxDoubleLineWithBG(82,23,16,1,179);
    H::gotoxy(83,24); H::setcolor(181); cout << "DELETE EXPENSE";  
    
    H::drawBoxDoubleLineWithBG(108,23,16,1,196);
    H::gotoxy(114,24); H::setcolor(199); cout << "BACK";
	if(x == 0){

    H::drawBoxDoubleLineWithBG(57,16,16,1,196);
    	H::gotoxy(56,17); H::setcolor(195); cout <<">> INSERT EXPENSE";
	}
		if(x == 1){

    H::drawBoxDoubleLineWithBG(82,16,16,1,196);
    H::gotoxy(81,17); H::setcolor(195); cout << ">> VIEW EXPENSE";
		}
		if(x == 2){

        	H::drawBoxDoubleLineWithBG(108,16,16,1,196);
    H::gotoxy(107,17); H::setcolor(195); cout << ">> SEARCH EXPENSE";
		}
		if(x==3){

        	H::drawBoxDoubleLineWithBG(57,23,16,1,196);
    H::gotoxy(56,24); H::setcolor(195); cout << ">> UPDATE EXPENSE";
		}
		if(x == 4){

         H::drawBoxDoubleLineWithBG(82,23,16,1,196);
    H::gotoxy(81,24); H::setcolor(195); cout << ">> DELETE EXPENSE";  
		}	
		if(x==5){
		H::drawBoxDoubleLineWithBG(108,23,16,1,255);
   		H::gotoxy(111,24); H::setcolor(252); cout << ">> BACK <<";
		}
        option = getch();
        switch(option) { 
            case 75: 
                x--;
                if(x < 0) {
                    x = 5;
                }
                break;
                
            case 77: 
                x++;
                if(x > 5) {
                    x = 0;
                }
                break;
                
        } 
    } while(option!=13);
    Design::clsAnimation1();
    if(x == 0) {
		inExAgain:
		Design_All_Expense::Header_Insert();
        FileExpense::InsertExpense();
        H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,145);
		H::foreColor(151);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
	    H::foreColor(241);H::gotoxy(75, 7);cout << "INSERT EXPENSE SUCCESSFUL!";
	    H::drawBoxSingleLineWithBG(57,10,11,1,248);
		H::drawBoxSingleLineWithBG(109,10,14,1,248);
		H::foreColor(244);H::gotoxy(58,11);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,11);cout << "[ENTER]AGAIN";
		while(true)
		{
			char op=getch();
			switch(op)
			{
				case 13:{
					Design::clsAnimation1();
					goto inExAgain;
				}
				case 27:{
					Design::clsAnimation1();
					Demo::ManageExpense();
					
				}
			}
		}

    } 
    if(x == 1) { 
        Design_All_Expense::Header_view();
    	FileExpense::ViewsExpenseInfo();
		Design::clsAnimation1();
   		Demo::ManageExpense();
    }

    if(x == 2) {
    	n:
		Design_All_Expense::Header_Search();
		FileExpense::SearchExpense();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13)
			{
				Design::clsAnimation1();
				goto n;
			} 
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageExpense();
			}
		}

    }
    if(x == 3) { 
    
    	m:
    	H::foreColor(7);H::cls();
		Design_All_Expense::Header_Update();
		FileExpense::UpdateExpense();
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto m;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageExpense();
			}
		}

    }
    if(x == 4) { 
		vv:
		H::foreColor(7);H::cls();
		Design_All_Expense::Header_Delete();
		FileExpense::DeleteExpense();
		H::drawBoxSingleLineWithBG(57,33,11,1,248);
		H::drawBoxSingleLineWithBG(109,33,14,1,248);
		H::foreColor(244);H::gotoxy(58,34);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,34);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto vv;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::ManageExpense();
			}
		}   
    }
    else if(x == 5) {
    	Demo::Admin();
    }
    
}



////////////////////////////////////////////////////USER MENU
void Demo::LoginAsUser()
{
	Design::loginDesign();
	int x=1;
	char op;
	do{
		
		H::DrawBoxBG(48,19,27,3,85);
		H::DrawBoxBG(77,19,27,3,85);
		H::DrawBoxBG(106,19,27,3,85);
		H::foreColor(87);H::gotoxy(57,21);cout << "REGISTER";
		H::foreColor(87);H::gotoxy(86,21);cout << "LOG IN";
		H::foreColor(87);H::gotoxy(116,21);cout << "BACK";
		if(x==1)
		{
			H::DrawBoxBG(48,19,27,3,34);
			H::foreColor(39);H::gotoxy(57,21);cout << "REGISTER";
		}
		if(x==2)
		{
			H::DrawBoxBG(77,19,27,3,34);
			H::foreColor(39);H::gotoxy(86,21);cout << "LOG IN";
		}
		if(x==3)
		{
			H::DrawBoxBG(106,19,27,3,34);
			H::foreColor(39);H::gotoxy(116,21);cout << "BACK";
		}
		op=getch();
		switch(op)
		{
			case 75:
			{
				x--;
				if(x<1)
				{
					x=3;
				}
				break;
			}
			case 77:
			{
				x++;
				if(x>3)
				{
					x=1;
				}
				break;
			}
		}
	}while(op!=13);
	if(x==1)
	{
		Design::clsAnimation4();
		Design::registerBox();
		FileUser::Register();
		Demo::LoginAsUser();
		
	}
	if(x==2)
	{
		
		if(FileUser::LoginUser(loggedUser))
		{
			loggedUser.GetFullName();
			Demo::User();
		}
		else
		{
			Demo::LoginAsUser();
		}
	}
	if(x==3)
	{
		Design::clsAnimation1();
		Demo::Login();
	}
}

void Demo::User()
{
	Design::userMenuDesign();
	int x = 1;
	char op;
	do{
		H::DrawBoxBG(41,15,23,3,34);
		H::DrawBoxBG(66,15,23,3,34);
		H::DrawBoxBG(78,11,23,3,34);
		H::DrawBoxBG(91,15,23,3,34);
		H::DrawBoxBG(116,15,23,3,34);
		H::foreColor(39);H::gotoxy(46,17);cout << "BUYING CROP";
		H::foreColor(39);H::gotoxy(68,17);cout << "HISTORY AND INVOICE";
		H::foreColor(39);H::gotoxy(82,13);cout << "MANAGE ACCOUNT";
		H::foreColor(39);H::gotoxy(98,17);cout << "ABOUT US";
		H::foreColor(39);H::gotoxy(123,17);cout << "LOG OUT";
		if(x==1)
		{
			H::DrawBoxBG(41,15,23,3,17);
			H::foreColor(23);H::gotoxy(46,17);cout << "BUYING CROP";
		}
		if(x==2)
		{
			H::DrawBoxBG(66,15,23,3,17);
			H::foreColor(23);H::gotoxy(68,17);cout << "HISTORY AND INVOICE";
		}
		if(x==3)
		{
			H::DrawBoxBG(78,11,23,3,17);
			H::foreColor(23);H::gotoxy(82,13);cout << "MANAGE ACCOUNT";
		}
		if(x==4)
		{
			H::DrawBoxBG(91,15,23,3,17);
			H::foreColor(23);H::gotoxy(98,17);cout << "ABOUT US";
		}
		if(x==5)
		{
			H::DrawBoxBG(116,15,23,3,17);
			H::foreColor(23);H::gotoxy(123,17);cout << "LOG OUT";
		}
		op = getch();
		switch(op)
		{
			case 75:
			{
				x--;
				if(x<1)
				{
					x=5;
				}
				break;
			}
			case 77:
			{
				x++;
				if(x>5)
				{
					x=1;
				}
				break;
			}
		}
	}while(op!=13);
	
	if(x==1)
	{
		Design::clsAnimation1();
		Demo::BuyCropUserMenu();
	}
	if(x==2)
	{
		FileSC::InvoiceUser(loggedUser);
		Design::clsAnimation1();
		Demo::User();
	}
	if(x==3)
	{
		Design::clsAnimation1();
		Demo::ManageAccount();
	}
	if(x==4)
	{
		Design::clsAnimation1();
		Demo::AboutUs();
		Design::clsAnimation1();
		Demo::User();
	}
	if(x==5)
	{
		Design::clsAnimation1();
		Demo::Login();
	}
}
void Demo::ManageAccount()
{
	Design::ManageAccountDS();
	int x = 1;
	char op;
	do{
		
		H::DrawBoxBG(44,18,24,3,119);
		H::DrawBoxBG(44,23,24,3,119);
		H::DrawBoxBG(44,28,24,3,119);
		H::DrawBoxBG(44,33,24,3,119);

		H::foreColor(113);H::gotoxy(48,20);cout << "VIEW INFORMATION";
		H::foreColor(113);H::gotoxy(46,25);cout << "CHANGE INFORMATION";
		H::foreColor(113);H::gotoxy(48,30);cout << "CHANGE PASSWORD";
		H::foreColor(113);H::gotoxy(54,35);cout << "BACK";
		if(x==1)
		{
			H::DrawBoxBG(44,18,24,3,85);
			H::foreColor(87);H::gotoxy(48,20);cout << "VIEW INFORMATION";
		}
		if(x==2)
		{
			H::DrawBoxBG(44,23,24,3,85);
			H::foreColor(87);H::gotoxy(46,25);cout << "CHANGE INFORMATION";
		}
		if(x==3)
		{
			H::DrawBoxBG(44,28,24,3,85);
			H::foreColor(87);H::gotoxy(48,30);cout << "CHANGE PASSWORD";
		}
		if(x==4)
		{
			H::DrawBoxBG(44,33,24,3,85);
			H::foreColor(87);H::gotoxy(54,35);cout << "BACK";
		}
		op = getch();
		switch(op)
		{
			case 72:
			{
				x--;
				if(x<1)
				{
					x=4;
				}
				break;
			}
			case 80:
			{
				x++;
				if(x>4)
				{
					x=1;
				}
				break;
			}
		}
	}while(op != 13);
	
	if(x==1)
	{
		loggedUser.GetAllData();
		H::foreColor(3);H::gotoxy(75,41);cout << "PRESS ";H::foreColor(4);cout<<"[ESC] ";H::foreColor(3);cout<<"TO GO BACK";
		while(true)
		{
			if(getch() == 27) break;
		}
		Design::clsAnimation1();
		Demo::ManageAccount();
	}
	if(x==2)
	{
		Design::ManageAccountDS();
		Design::clearText(48,41,100,7);
		FileUser::ChangeInfo(loggedUser);
		Design::clsAnimation1();
		Demo::ManageAccount();
	}
	if(x==3)
	{
		Design::ManageAccountDS();
		Design::clearText(48,41,100,7);
		FileUser::ChangePassword(loggedUser);
		Design::clsAnimation1();
		Demo::ManageAccount();
	}
	if(x==4)
	{
		Design::clsAnimation1();
		Demo::User();
	}
}
void Demo::BuyCropUserMenu()
{
	int x=0, y=0;
	char op;
	Design::buyingUserMenuDS();
	do{
		H::drawBoxSingleLineWithBG(38,23,23,1,213);
		H::drawBoxSingleLineWithBG(65,23,23,1,213);
		H::drawBoxSingleLineWithBG(92,23,23,1,213);
		H::drawBoxSingleLineWithBG(119,23,24,1,213);
		
		H::drawBoxSingleLineWithBG(38,27,23,1,213);
		H::drawBoxSingleLineWithBG(65,27,23,1,213);
		H::drawBoxSingleLineWithBG(92,27,23,1,213);
		H::drawBoxSingleLineWithBG(119,27,24,1,213);
		
		H::foreColor(215);H::gotoxy(44,24);cout << "BUYING CROP";
		H::foreColor(215);H::gotoxy(68,24);cout << "VIEW ALL BUYING";
		H::foreColor(215);H::gotoxy(93,24);cout << "SEARCH BY CROP NAME";
		H::foreColor(215);H::gotoxy(121,24);cout << "SEARCH BY INVOICE ID";
		H::foreColor(215);H::gotoxy(39,28);cout << "SORT BY CROP NAME(ASC)";
		H::foreColor(215);H::gotoxy(67,28);cout << "SORT BY TOTAL(ASC)";
		H::foreColor(215);H::gotoxy(94,28);cout << "SORT BY TOTAL(DESC)";
		H::foreColor(215);H::gotoxy(122,28);cout << "BACK TO USER MENU";
		if(x==0 & y==0)
		{
			H::drawBoxSingleLineWithBG(38,23,23,1,145);
			H::foreColor(150);H::gotoxy(44,24);cout << "BUYING CROP";
		}
		if(x==0 & y==1)
		{
			H::drawBoxSingleLineWithBG(65,23,23,1,145);
			H::foreColor(150);H::gotoxy(68,24);cout << "VIEW ALL BUYING";
		}
		if(x==0 & y==2)
		{
			H::drawBoxSingleLineWithBG(92,23,23,1,145);
			H::foreColor(150);H::gotoxy(93,24);cout << "SEARCH BY CROP NAME";
		}
		if(x==0 & y==3)
		{
			H::drawBoxSingleLineWithBG(119,23,24,1,145);
			H::foreColor(150);H::gotoxy(121,24);cout << "SEARCH BY INVOICE ID";
		}
		if(x==1 & y==0)
		{
			H::drawBoxSingleLineWithBG(38,27,23,1,145);
			H::foreColor(150);H::gotoxy(39,28);cout << "SORT BY CROP NAME(ASC)";
		}
		if(x==1 & y==1)
		{
			H::drawBoxSingleLineWithBG(65,27,23,1,145);
			H::foreColor(150);H::gotoxy(67,28);cout << "SORT BY TOTAL(ASC)";
		}
		if(x==1 & y==2)
		{
			H::drawBoxSingleLineWithBG(92,27,23,1,145);
			H::foreColor(150);H::gotoxy(94,28);cout << "SORT BY TOTAL(DESC)";
		}
		if(x==1 & y==3)
		{
			H::drawBoxSingleLineWithBG(119,27,24,1,145);
			H::foreColor(150);H::gotoxy(122,28);cout << "BACK TO USER MENU";
		}
		op = getch();
		switch(op)
		{
			case 75://left
			{
				if(y>0)
				{
					y--;
				}
				break;
			}
			case 77://right
			{
				if(y<3)
				{
					y++;
				}
				break;
			}
			case 72://up
			{
				if(x>0)
				{
					x--;
				}
				
				break;
			}
			case 80://down
			{
				if(x<1)
				{
					x++;
				}
				break;
			}
		}
	}while(op!=13);
	Design::clsAnimation1();
	if(x==0 & y==0)
	{
		insertbuAgain:
		FileSC::InsertUser(loggedUser);
		H::drawBoxSingleLineWithBG(57,10,11,1,248);
		H::drawBoxSingleLineWithBG(109,10,14,1,248);
		H::foreColor(244);H::gotoxy(58,11);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,11);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13)
			{
				Design::clsAnimation1();
				goto insertbuAgain;
			} 
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropUserMenu();
			}
		}
	}
	if(x==0 & y==1)
	{
		Design::viewBuyDS();
		FileSC::ViewUser(loggedUser);
		Design::clsAnimation1();
		Demo::BuyCropUserMenu();
	}
	if(x==0 & y==2)
	{
		sbnuAgain:
		Design::searchBuyDS();
		FileSC::SearchByCropNameUser(loggedUser);
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13)
			{
				Design::clsAnimation1();
				goto sbnuAgain;
			} 
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropUserMenu();
			}
		}
	}
	if(x==0 & y==3)
	{
		searchAgain:
		H::foreColor(1);
		H::cls();
		Design::searchBuyDS();
		FileSC::SearchByIdUser(loggedUser);
		H::drawBoxSingleLineWithBG(57,27,11,1,248);
		H::drawBoxSingleLineWithBG(109,27,14,1,248);
		H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
		H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		while(true)
		{
			char key = getch();
			if(key == 13) goto searchAgain;
			if(key == 27)
			{
				Design::clsAnimation1();
				Demo::BuyCropUserMenu();
			}
		}
	}
	if(x==1 & y==0)
	{
		
		Design::viewBuyDS();
		Design::sortCropNameAscii(); 
		FileSC::SortByCropNameUserASC(loggedUser);
		Design::clsAnimation1();
		Demo::BuyCropUserMenu();
	}
	if(x==1 & y==1)
	{
		
		Design::viewBuyDS();
		Design::sortBuyDS();
		FileSC::SortByTotalUserASC(loggedUser);
		Design::clsAnimation1();
		Demo::BuyCropUserMenu();
	}
	if(x==1 & y==2)
	{
		Design::viewBuyDS();
		Design::sortBuyDS();
		FileSC::SortByTotalUserDESC(loggedUser);
		Design::clsAnimation1();
		Demo::BuyCropUserMenu();
	}
	if(x==1 & y==3)
	{
		Demo::User();
	}
	
}
#endif