#ifndef __INC_DESING__ALL__EXPENSE_H__
#define __INC_DESING__ALL__EXPENSE_H__
#include"ANTHinsyOOP"
using namespace ANTHinsyOOP;
class Design_All_Expense{
		public:
			
			
			static void Design_Expense();
			static void Header_Insert();
			static void Header_view();
			static void Header_Search();
			static void Header_Update();
			static void Header_Delete();
//			static void Title_Update();
			static void clsAnimation1();
			static void clsAnimation2();
			static void clsAnimation3();
			static void clsAnimation4();
//			static void MessageBox();
//			static void Choose();

};

void Design_All_Expense::clsAnimation4()
{
	for(int x = 0; x <= 90; x++)
	{
		for(int y = 0; y <= 45; y++)
		{
			H::setcursor(0, 0);
			H::foreColor(102);H::gotoxy(x, y);cout << " ";
			H::foreColor(102);H::gotoxy(180-x, y);cout << " ";
			H::foreColor(0);H::gotoxy(x-2, y);cout << " ";
			H::foreColor(0);H::gotoxy(182-x, y);cout << " ";
		}
		H::delay(1);
	}
	H::cls();
}
void Design_All_Expense::clsAnimation2()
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
void Design_All_Expense::Design_Expense(){
	H::drawBoxSingleLineWithBG(58,2,62,5,145);
	
	H::VLine(53,0,10,3,219);
	H::VLine(54,0,10,253,237);
	H::VLine(55,0,10,3,219);
	
	H::HLine(55,10,68,167,197);

	H::VLine(124,0,10,3,219);
	H::VLine(125,0,10,253,237);
	H::VLine(126,0,10,3,219);

	system("chcp 65001 > nul");   
	H::gotoxy(60,1);H::setcolor(7);cout<<R"(███████╗██╗  ██╗██████╗ ███████╗███╗   ██╗███████╗███████╗)";
	H::gotoxy(60,2);H::setcolor(151);cout<<R"(██╔════╝╚██╗██╔╝██╔══██╗██╔════╝████╗  ██║██╔════╝██╔════╝)";
	H::gotoxy(60,3);H::setcolor(151);cout<<R"(█████╗   ╚███╔╝ ██████╔╝█████╗  ██╔██╗ ██║███████╗█████╗  )";
	H::gotoxy(60,4);H::setcolor(151);cout<<R"(██╔══╝   ██╔██╗ ██╔═══╝ ██╔══╝  ██║╚██╗██║╚════██║██╔══╝  )";
	H::gotoxy(60,5);H::setcolor(151);cout<<R"(███████╗██╔╝ ██╗██║     ███████╗██║ ╚████║███████║███████╗)";
	H::gotoxy(60,6);H::setcolor(151);cout<<R"(╚══════╝╚═╝  ╚═╝╚═╝     ╚══════╝╚═╝  ╚═══╝╚══════╝╚══════╝ )";    
	system("chcp 437 >nul");    
	H::setcolor(3);      
	H::gotoxy(50,12);cout<<R"(   _.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._)";
	H::gotoxy(50,13);cout<<R"(.-'---      - ---     --     ---   -----   - --       ----  ----   -     ---`-.)";
	H::gotoxy(50,14);cout<<R"( )                                                                           ( )";
	H::gotoxy(50,15);cout<<R"((                                                                             ))";
	H::gotoxy(50,16);cout<<R"( )                                                                           ()";
	H::gotoxy(50,17);cout<<R"((                                                                             ))";
	H::gotoxy(50,18);cout<<R"( )                                                                           ()";
	H::gotoxy(50,19);cout<<R"((                                                                             ))";
	H::gotoxy(50,20);cout<<R"( )                                                                           ()";
	H::gotoxy(50,21);cout<<R"((                                                                             ))";
	H::gotoxy(50,22);cout<<R"( )                                                                           ()";
	H::gotoxy(50,23);cout<<R"((                                                                             ))";
	H::gotoxy(50,24);cout<<R"( )                                                                           ()";
	H::gotoxy(50,25);cout<<R"((                                                                             ))";
	H::gotoxy(50,26);cout<<R"( )                                                                           ()";
	H::setcolor(4);
	H::gotoxy(50,27);cout<<R"((___       _       _       _       _       _       _       _       _       ___))";
	H::gotoxy(50,28);cout<<R"(    (__  _) ( __ _) (__  _) (__ _ ) `-._.-' ( _ __) (_  __) (_ __ ) (_  __))";
	H::gotoxy(50,29);cout<<R"(    ( _ __) (_  __) (__ __) `-._.-'         `-._.-' (__ __) (__  _) (__ _ ))";
	H::gotoxy(50,30);cout<<R"(    (__  _) (_ _ _) `-._.-'                         `-._.-' (_ _ _) (_  __))";
	H::gotoxy(50,31);cout<<R"(    (_ ___) `-._.-'                                         `-._.-' (___ _))";
	H::gotoxy(50,32);cout<<R"(    `-._.-'                                                         `-._.-')";
	
	H::VLine(58,32,3,7,128);
	H::drawBoxDoubleLineWithBG(56,36,3,2,216);
	H::VLine(58,36,2,243,233);
	
	H::VLine(66,31,5,7,128);
	H::drawBoxDoubleLineWithBG(64,37,3,2,216);
	H::VLine(66,37,2,243,233);
	
	
	H::VLine(74,30,2,7,128);
	H::drawBoxDoubleLineWithBG(72,33,3,2,216);
	H::VLine(74,33,2,243,233);
	
	H::VLine(82,29,6,7,128);
	H::drawBoxDoubleLineWithBG(80,36,3,2,216);
	H::VLine(82,36,2,243,233);
	
	
	
	
	
	H::VLine(98,29,6,7,128);
	H::drawBoxDoubleLineWithBG(96,36,3,2,216);
	H::VLine(98,36,2,243,233);
	
	H::VLine(106,30,2,7,128);
	H::drawBoxDoubleLineWithBG(104,33,3,2,216);
	H::VLine(106,33,2,243,233);
	
	H::VLine(114,31,5,7,128);
	H::drawBoxDoubleLineWithBG(112,37,3,2,216);
	H::VLine(114,37,2,243,233);
	
	H::VLine(122,32,3,7,128);
	H::drawBoxDoubleLineWithBG(120,36,3,2,216);
	H::VLine(122,36,2,243,233);


	H::drawBoxDoubleLineWithBG(6,5,3,2,128);
	H::drawBoxDoubleLineWithBG(11,9,3,2,128);
	H::drawBoxDoubleLineWithBG(16,13,3,2,128);
	H::drawBoxDoubleLineWithBG(21,17,3,2,128);
	H::drawBoxDoubleLineWithBG(26,21,3,2,128);
	
	H::drawBoxDoubleLineWithBG(31,25,3,2,128);
	H::drawBoxDoubleLineWithBG(36,29,3,2,128);
	H::drawBoxDoubleLineWithBG(41,33,3,2,128);
	H::drawBoxDoubleLineWithBG(46,37,3,2,128);

	H::drawBoxDoubleLineWithBG(46,5,3,2,128);
	H::drawBoxDoubleLineWithBG(41,9,3,2,128);
	H::drawBoxDoubleLineWithBG(36,13,3,2,128);
	H::drawBoxDoubleLineWithBG(31,17,3,2,128);
	

	H::drawBoxDoubleLineWithBG(21,25,3,2,128);
	H::drawBoxDoubleLineWithBG(16,29,3,2,128);
	H::drawBoxDoubleLineWithBG(11,33,3,2,128);
	H::drawBoxDoubleLineWithBG(6,37,3,2,128);




	H::drawBoxDoubleLineWithBG(129,5,3,2,128);
	H::drawBoxDoubleLineWithBG(134,9,3,2,128);
	H::drawBoxDoubleLineWithBG(139,13,3,2,128);
	H::drawBoxDoubleLineWithBG(144,17,3,2,128);
	H::drawBoxDoubleLineWithBG(149,21,3,2,128);
	
	H::drawBoxDoubleLineWithBG(154,25,3,2,128);
	H::drawBoxDoubleLineWithBG(159,29,3,2,128);
	H::drawBoxDoubleLineWithBG(164,33,3,2,128);
	H::drawBoxDoubleLineWithBG(169,37,3,2,128);

	H::drawBoxDoubleLineWithBG(169,5,3,2,128);
	H::drawBoxDoubleLineWithBG(164,9,3,2,128);
	H::drawBoxDoubleLineWithBG(159,13,3,2,128);
	H::drawBoxDoubleLineWithBG(154,17,3,2,128);
	

	H::drawBoxDoubleLineWithBG(149,21,3,2,128);
	H::drawBoxDoubleLineWithBG(144,25,3,2,128);
	H::drawBoxDoubleLineWithBG(139,29,3,2,128);
	H::drawBoxDoubleLineWithBG(134,33,3,2,128);
	H::drawBoxDoubleLineWithBG(129,37,3,2,128);


	H::VLine(8,40,5,7,128);
	H::VLine(48,40,5,7,128);
	
	H::VLine(8,0,4,7,128);
	H::VLine(48,0,4,7,128);
	
	
	H::VLine(131,40,5,7,128);
	H::VLine(171,40,5,7,128);
	
	H::VLine(131,0,4,7,128);
	H::VLine(171,0,4,7,128);
	
	
	H::drawBoxDoubleLineWithBG(55,41,68,3,14);
	H::gotoxy(86,41);H::setcolor(3);cout<<"[ TIP ]";
	H::gotoxy(62,42);H::setcolor(7);cout<<"Use [      ] And [       ] Arrow Key For Choose Menu";
	H::gotoxy(68,42);H::setcolor(10);cout<<"Left";
	H::gotoxy(81,42);H::setcolor(10);cout<<"Right";
	
	H::gotoxy(68,44);H::setcolor(7);cout<<"Can't Use  [    ] And [      ] Arrow Key ";
	H::gotoxy(81,44);H::setcolor(4);cout<<"UP";
	H::gotoxy(92,44);H::setcolor(4);cout<<"Down";
}
void Design_All_Expense::clsAnimation3()
{
	for(int x = 0; x <= 90; x++)
	{
		for(int y = 0; y <= 45; y++)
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
void Design_All_Expense::Header_view(){
	H::drawBoxSingleLineWithBG(70,3,30,1,213);

	H::VLine(66,1,4,2,219);
	H::VLine(68,1,6,4,219);
	
	H::HLine(65,6,25,4,254);
	
	H::VLine(103,0,6,4,219);
	H::VLine(105,2,4,2,219);
	H::HLine(80,2,25,4,254);
	
	
	
	//left all
	H::HLine(30,3,10,4,254);
	H::HLine(30,5,10,4,254);
	
	H::VLine(2,4,38,3,219);
	H::VLine(3,4,38,253,237);
	H::VLine(4,4,38,3,219);
	
	H::HLine(2,4,35,3,254);
	
	H::VLine(40,1,5,2,219);
	H::VLine(38,0,7,3,219);
	
	//right all
	H::HLine(135,3,10,4,254);
	H::HLine(135,5,10,4,254);
	
	H::VLine(177,4,38,3,219);
	H::VLine(178,4,38,253,237);
	H::VLine(179,4,38,3,219);
	
	H::HLine(138,4,40,3,254);
	
	H::VLine(136,1,5,2,219);
	H::VLine(138,0,7,3,219);
	
	//down all-left
	H::HLine(2,43,35,3,254);
	H::VLine(30,41,3,3,219);
	H::VLine(31,41,3,3,219);
	H::HLine(29,41,30,2,220);
	H::HLine(29,45,30,2,223);
	
	H::VLine(60,40,5,7,219);
	H::VLine(61,41,3,2,219);
	H::VLine(62,42,1,4,219);
	
	H::HLine(62,43,16,3,236);
	//down all-right
	H::HLine(143,43,35,3,254);
	H::VLine(155,41,3,3,219);
	H::VLine(154,41,3,3,219);
	H::HLine(125,41,30,2,220);
	H::HLine(125,45,30,2,223);
	
	H::VLine(125,40,5,7,219);
	H::VLine(124,41,3,2,219);
	H::VLine(123,42,1,4,219);
	
	H::HLine(106,43,16,3,236);	
	H::drawBoxDoubleLineWithBG(77,42,30,1,255);
	
//	H::gotoxy(82,43);H::setcolor(253);cout<<"Press any key to exit";
	
	UINT oldCP = GetConsoleOutputCP();
  	SetConsoleOutputCP(CP_UTF8);

	H::setcolor(211); 

	H::gotoxy(79,3);cout<<R"(╦  ╦┬┌─┐┬ ┬)";
	H::gotoxy(79,4);cout<<R"(╚╗╔╝│├┤ │││)";
	H::gotoxy(79,5);cout<<R"( ╚╝ ┴└─┘└┴┘)";
	SetConsoleOutputCP(oldCP);



	
	H::drawBoxDoubleLineWithBG(7,9,166,29,128);
	H::drawBoxDoubleLineWithBG(8,10,164,27,230);
	H::drawBoxDoubleLineWithBG(9,11,162,25,255);
//
	H::drawBoxSingleLineWithBG(22,15,136,3,153);
	H::HLine(21,14,138,241,178);
	H::HLine(21,20,138,241,178);
	
	H::drawBoxSingleLineWithBG(10,12,1,23,153);
	H::drawBoxSingleLineWithBG(169,12,1,23,153);
//	
	H::VLine(11,12,23,253,118);
	H::VLine(170,12,23,253,118);
	
	
	
//	
	H::drawBoxDoubleLineWithBG(19,15,1,3,187);
	H::VLine(20,15,3,222,36);
	H::drawBoxDoubleLineWithBG(160,15,1,3,187);
	H::VLine(161,15,3,222,36);
	H::drawBoxSingleLineWithBG(22,23,136,10,179);
	
	//left-up
	H::VLine(13,11,1,252,120);
	H::VLine(14,12,1,252,120);
	H::VLine(15,13,1,252,120);
	H::VLine(16,14,1,252,120);
	H::VLine(17,15,1,252,120);
	//left-down
	H::VLine(13,21,1,252,120);
	H::VLine(14,20,1,252,120);
	H::VLine(15,19,1,252,120);
	H::VLine(16,18,1,252,120);
	H::VLine(17,17,1,252,120);
	
	//right-up
	H::VLine(168,11,1,252,120);
	H::VLine(167,12,1,252,120);
	H::VLine(166,13,1,252,120);
	H::VLine(165,14,1,252,120);
	H::VLine(164,15,1,252,120);
	
	//right-down
	H::VLine(168,21,1,252,120);
	H::VLine(167,20,1,252,120);
	H::VLine(166,19,1,252,120);
	H::VLine(165,18,1,252,120);
	H::VLine(164,17,1,252,120);
	
	//header
	H::gotoxy(25,17);H::setcolor(150);cout<<"ID";
	H::gotoxy(37,17);H::setcolor(150);cout<<"EXPENSE TYPE";
	H::gotoxy(65,17);H::setcolor(150);cout<<"DESCRIPTION";
	H::gotoxy(90,17);H::setcolor(150);cout<<"QUANTITY";
	H::gotoxy(108,17);H::setcolor(150);cout<<"UNIT PRICE($)";
	H::gotoxy(128,17);H::setcolor(150);cout<<"TOTAL($)";
	H::gotoxy(145,17);H::setcolor(150);cout<<"DATE";
	
}
void Design_All_Expense::clsAnimation1()
{
	for (int y = 0; y <= 45; y++) 
    {
        H::gotoxy(0, y);
        H::foreColor(0);

        for (int x = 0; x <= 180; x++) {
            cout << " ";
        }
    }
}
void Design_All_Expense::Header_Search(){
	H::drawBoxSingleLineWithBG(70,3,30,1,213);

	H::VLine(66,1,4,2,219);
	H::VLine(68,1,6,4,219);
	
	H::HLine(65,6,25,4,254);
	
	H::VLine(103,0,6,4,219);
	H::VLine(105,2,4,2,219);
	H::HLine(80,2,25,4,254);
	
	
	
	//left all
	H::HLine(30,3,10,4,254);
	H::HLine(30,5,10,4,254);
	
	H::VLine(2,4,38,3,219);
	H::VLine(3,4,38,253,237);
	H::VLine(4,4,38,3,219);
	
	H::HLine(2,4,35,3,254);
	
	H::VLine(40,1,5,2,219);
	H::VLine(38,0,7,3,219);
	
	//right all
	H::HLine(135,3,10,4,254);
	H::HLine(135,5,10,4,254);

	
	H::VLine(177,4,38,3,219);
	H::VLine(178,4,38,253,237);
	H::VLine(179,4,38,3,219);
	
	H::HLine(138,4,40,3,254);
	
	H::VLine(136,1,5,2,219);
	H::VLine(138,0,7,3,219);
	
	//down all-left
	H::HLine(2,43,35,3,254);
	H::VLine(30,41,3,3,219);
	H::VLine(31,41,3,3,219);
	H::HLine(29,41,30,2,220);
	H::HLine(29,45,30,2,223);
	
	H::VLine(60,40,5,7,219);
	H::VLine(61,41,3,2,219);
	H::VLine(62,42,1,4,219);
	
	H::HLine(62,43,16,3,236);
	//down all-right
	H::HLine(143,43,35,3,254);
	H::VLine(155,41,3,3,219);
	H::VLine(154,41,3,3,219);
	H::HLine(125,41,30,2,220);
	H::HLine(125,45,30,2,223);
	
	H::VLine(125,40,5,7,219);
	H::VLine(124,41,3,2,219);
	H::VLine(123,42,1,4,219);
	
	H::HLine(106,43,16,3,236);
	
	H::drawBoxDoubleLineWithBG(77,42,30,1,255);
//	H::gotoxy(79,43);H::setcolor(253);cout<<"PRESS [ESC] FOR GO BACK";
//
	H::drawBoxDoubleLineWithBG(7,9,166,29,145);
	H::drawBoxDoubleLineWithBG(8,10,164,27,213);
	H::drawBoxDoubleLineWithBG(9,11,162,25,255);
	H::drawBoxSingleLineWithBG(70,8,40,3,179);
	H::drawBoxSingleLineWithBG(22,15,136,3,153);
	H::HLine(21,14,138,241,178);
	H::HLine(21,20,138,241,178);

	H::drawBoxSingleLineWithBG(22,22,136,10,230);
	
	
	
	
	H::drawBoxSingleLineWithBG(10,12,1,23,153);
	H::drawBoxSingleLineWithBG(169,12,1,23,153);
//	
	H::VLine(11,12,23,253,118);
	H::VLine(170,12,23,253,118);
	
	H::drawBoxDoubleLineWithBG(19,15,1,3,187);
	H::VLine(20,15,3,222,36);
	H::drawBoxDoubleLineWithBG(160,15,1,3,187);
	H::VLine(161,15,3,222,36);
		

//	H::VLine(18,13,5,29,254);
//	system("chcp 65001 > nul");
	//left-up
	H::VLine(13,11,1,252,120);
	H::VLine(14,12,1,252,120);
	H::VLine(15,13,1,252,120);
	H::VLine(16,14,1,252,120);
	H::VLine(17,15,1,252,120);
	//left-down
	H::VLine(13,21,1,252,120);
	H::VLine(14,20,1,252,120);
	H::VLine(15,19,1,252,120);
	H::VLine(16,18,1,252,120);
	H::VLine(17,17,1,252,120);
	
	//right-up
	H::VLine(168,11,1,252,120);
	H::VLine(167,12,1,252,120);
	H::VLine(166,13,1,252,120);
	H::VLine(165,14,1,252,120);
	H::VLine(164,15,1,252,120);
	
	//right-down
	H::VLine(168,21,1,252,120);
	H::VLine(167,20,1,252,120);
	H::VLine(166,19,1,252,120);
	H::VLine(165,18,1,252,120);
	H::VLine(164,17,1,252,120);
	
	
	
  UINT oldCP = GetConsoleOutputCP();
  SetConsoleOutputCP(CP_UTF8);

	H::setcolor(211); 


	H::gotoxy(76,3);cout<<R"(╔═╗╔═╗╔═╗╦═╗╔═╗╦ ╦)";
	H::gotoxy(76,4);cout<<R"(╚═╗║╣ ╠═╣╠╦╝║  ╠═╣)";
	H::gotoxy(76,5);cout<<R"(╚═╝╚═╝╩ ╩╩╚═╚═╝╩ ╩)";
	SetConsoleOutputCP(oldCP);
	
	
	//header
	H::gotoxy(75,10);H::setcolor(183);cout<<"ENTER ID TO SEARCH : ";
	
	H::gotoxy(25,17);H::setcolor(150);cout<<"ID";
	H::gotoxy(37,17);H::setcolor(150);cout<<"EXPENSE TYPE";
	H::gotoxy(65,17);H::setcolor(150);cout<<"DESCRIPTION";
	H::gotoxy(90,17);H::setcolor(150);cout<<"QUANTITY";
	H::gotoxy(108,17);H::setcolor(150);cout<<"UNIT PRICE($)";
	H::gotoxy(128,17);H::setcolor(150);cout<<"TOTAL($)";
	H::gotoxy(145,17);H::setcolor(150);cout<<"DATE";
}
void Design_All_Expense::Header_Delete(){
H::gotoxy(35,1);cout<<R"( *        +     +        *               .        *        .    *       *               .        *        .    *)";
	H::gotoxy(35,2);cout<<R"(       .                              .         *)";
	H::gotoxy(35,3);cout<<R"(    .              *  .              *    .    *          .      *       ' *                * .              *  .              *)";
	H::gotoxy(35,4);cout<<R"(          *               .        *        .    * *     '     .      *       ' *      *        +)";
	H::gotoxy(35,5);cout<<R"(  .     .           .            +  *       ' *                *   .              *  .              *    .)";
	H::gotoxy(35,6);cout<<R"(     +                  +  +     .    *   '* *     '     .      *       ' *      *        +)";
	H::gotoxy(35,7);cout<<R"(    .              *  .              *    .    *          .      *       ' *                * .              *  .              *)";
	
	

	UINT oldCP = GetConsoleOutputCP();
  	SetConsoleOutputCP(CP_UTF8);

	H::setcolor(3); 
	H::gotoxy(60,0);cout<<R"(  ██████████            ████            █████             )";
	H::gotoxy(60,1);cout<<R"(░░███░░░░███          ░░███           ░░███             )";
	H::gotoxy(60,2);cout<<R"( ░███   ░░███  ██████  ░███   ██████  ███████    ██████ )";
	H::gotoxy(60,3);cout<<R"( ░███    ░███ ███░░███ ░███  ███░░███░░░███░    ███░░███)";
	H::gotoxy(60,4);cout<<R"( ░███    ░███░███████  ░███ ░███████   ░███    ░███████ )";
	H::gotoxy(60,5);cout<<R"( ░███    ███ ░███░░░   ░███ ░███░░░    ░███ ███░███░░░  )";
	H::gotoxy(60,6);cout<<R"( ██████████  ░░██████  █████░░██████   ░░█████ ░░██████ )";
	H::gotoxy(60,7);cout<<R"(░░░░░░░░░░    ░░░░░░  ░░░░░  ░░░░░░     ░░░░░   ░░░░░░  )";
	SetConsoleOutputCP(oldCP);


	H::drawBoxDoubleLineWithBG(15,3,5,0,170);
	H::drawBoxDoubleLineWithBG(5,0,25,0,255);
	H::drawBoxDoubleLineWithBG(10,2,15,0,153);
	H::VLine(18,4,4,7,86);
	
	H::drawBoxDoubleLineWithBG(160,3,5,0,170);
	H::drawBoxDoubleLineWithBG(150,0,25,0,255);
	H::drawBoxDoubleLineWithBG(155,2,15,0,153);
	H::VLine(163,4,4,7,86);


	H::drawBoxDoubleLineWithBG(7,9,166,29,128);
	H::drawBoxDoubleLineWithBG(8,10,164,27,230);
	H::drawBoxDoubleLineWithBG(9,11,162,25,255);
//
	H::drawBoxSingleLineWithBG(22,15,136,3,153);
	H::HLine(21,14,138,241,178);
	H::HLine(21,20,138,241,178);
	
	H::drawBoxSingleLineWithBG(10,12,1,23,153);
	H::drawBoxSingleLineWithBG(169,12,1,23,153);
//	
	H::VLine(11,12,23,244,254);
	H::VLine(170,12,23,244,254);
	
	
	
//	
	H::drawBoxDoubleLineWithBG(19,15,1,3,187);
	H::VLine(20,15,3,222,43);
	H::drawBoxDoubleLineWithBG(160,15,1,3,187);
	H::VLine(161,15,3,222,43);
	H::drawBoxSingleLineWithBG(22,23,136,10,179);
	
	//left-up
	H::VLine(13,11,1,252,120);
	H::VLine(14,12,1,252,120);
	H::VLine(15,13,1,252,120);
	H::VLine(16,14,1,252,120);
	H::VLine(17,15,1,252,120);
	//left-down
	H::VLine(13,21,1,252,120);
	H::VLine(14,20,1,252,120);
	H::VLine(15,19,1,252,120);
	H::VLine(16,18,1,252,120);
	H::VLine(17,17,1,252,120);
	
	//right-up
	H::VLine(168,11,1,252,120);
	H::VLine(167,12,1,252,120);
	H::VLine(166,13,1,252,120);
	H::VLine(165,14,1,252,120);
	H::VLine(164,15,1,252,120);
	
	//right-down
	H::VLine(168,21,1,252,120);
	H::VLine(167,20,1,252,120);
	H::VLine(166,19,1,252,120);
	H::VLine(165,18,1,252,120);
	H::VLine(164,17,1,252,120);
	
	H::drawBoxSingleLineWithBG(70,8,40,1,179);	
		
	H::gotoxy(25,17);H::setcolor(150);cout<<"ID";
	H::gotoxy(37,17);H::setcolor(150);cout<<"EXPENSE TYPE";
	H::gotoxy(65,17);H::setcolor(150);cout<<"DESCRIPTION";
	H::gotoxy(90,17);H::setcolor(150);cout<<"QUANTITY";
	H::gotoxy(108,17);H::setcolor(150);cout<<"UNIT PRICE($)";
	H::gotoxy(128,17);H::setcolor(150);cout<<"TOTAL($)";
	H::gotoxy(145,17);H::setcolor(150);cout<<"DATE";
	
}
void Design_All_Expense::Header_Update(){



	
H::drawBoxSingleLineWithBG(73,1,30,3,230);
  UINT oldCP = GetConsoleOutputCP();
  SetConsoleOutputCP(CP_UTF8);
	H::setcolor(236); 
H::gotoxy(76,2);cout<<R"(░█░█░█▀█░█▀▄░█▀█░▀█▀░█▀▀)";
H::gotoxy(76,3);cout<<R"(░█░█░█▀▀░█░█░█▀█░░█░░█▀▀)";
H::gotoxy(76,4);cout<<R"(░▀▀▀░▀░░░▀▀░░▀░▀░░▀░░▀▀▀)";
SetConsoleOutputCP(oldCP);


	
	
	
	//left all
	H::HLine(30,3,10,4,254);
	H::HLine(30,5,10,4,254);
	
	H::VLine(2,4,38,3,219);
	H::VLine(3,4,38,253,237);
	H::VLine(4,4,38,3,219);
	
	H::HLine(2,4,35,3,254);
	
	H::VLine(40,1,5,2,219);
	H::VLine(38,0,7,3,219);
	
	//right all
	H::HLine(135,3,10,4,254);
	H::HLine(135,5,10,4,254);
	
//	H::VLine(178,4,38,3,219);
	
	H::VLine(177,4,38,3,219);
	H::VLine(178,4,38,253,237);
	H::VLine(179,4,38,3,219);
	
	H::HLine(138,4,40,3,254);
	
	H::VLine(136,1,5,2,219);
	H::VLine(138,0,7,3,219);
	
	//down all-left
	H::HLine(2,43,35,3,254);
	H::VLine(30,41,3,3,219);
	H::VLine(31,41,3,3,219);
	H::HLine(29,41,30,2,220);
	H::HLine(29,45,30,2,223);
	
	H::VLine(60,40,5,7,219);
	H::VLine(61,41,3,2,219);
	H::VLine(62,42,1,4,219);
	
	H::HLine(62,43,16,3,236);
	//down all-right
	H::HLine(143,43,35,3,254);
	H::VLine(155,41,3,3,219);
	H::VLine(154,41,3,3,219);
	H::HLine(125,41,30,2,220);
	H::HLine(125,45,30,2,223);
	
	H::VLine(125,40,5,7,219);
	H::VLine(124,41,3,2,219);
	H::VLine(123,42,1,4,219);
	
	H::HLine(106,43,16,3,236);
	
	H::drawBoxDoubleLineWithBG(67,42,50,1,255);
//	H::gotoxy(68,43);H::setcolor(253);cout<<"Press[ ESC ] to Back and [ Enter ] to Update Again";
	
	
	
	H::drawBoxDoubleLineWithBG(32,42,26,1,255);
	H::gotoxy(36,43);H::setcolor(253);cout<<"Up it is old Data";

	H::drawBoxDoubleLineWithBG(126,42,26,1,255);
	H::gotoxy(128,43);H::setcolor(253);cout<<"Down it is New Data";
//
	H::drawBoxDoubleLineWithBG(7,9,166,29,196);
	H::drawBoxDoubleLineWithBG(8,10,164,27,162);
	H::drawBoxDoubleLineWithBG(9,11,162,25,255);
	
	H::drawBoxSingleLineWithBG(70,8,40,1,179);
	
	H::drawBoxSingleLineWithBG(22,13,136,3,153);
	H::HLine(21,12,138,241,178);
	H::HLine(21,18,138,241,178);
//
	H::drawBoxSingleLineWithBG(22,20,136,2,230);
//	
	H::drawBoxSingleLineWithBG(22,26,136,3,153);
	H::HLine(21,25,138,253,178);
	H::HLine(21,31,138,253,178);
	
	H::drawBoxSingleLineWithBG(22,33,136,2,213);
	
	H::drawBoxSingleLineWithBG(10,12,1,23,153);
	H::drawBoxSingleLineWithBG(169,12,1,23,153);
	
	
	
	H::drawBoxSingleLineWithBG(10,12,1,23,153);
	H::drawBoxSingleLineWithBG(169,12,1,23,153);
//	
	H::VLine(11,12,23,253,118);
	H::VLine(170,12,23,253,118);
	
	H::drawBoxDoubleLineWithBG(19,13,1,3,187);
	H::VLine(20,13,3,222,36);
	H::drawBoxDoubleLineWithBG(160,13,1,3,187);
	H::VLine(161,13,3,222,36);
		
//	H::drawBoxSingleLineWithBG(15,14,1,0,170);
	H::VLine(18,13,3,196,219);
	H::VLine(17,14,1,221,219);

	//left-up
	H::VLine(13,11,1,252,120);
	H::VLine(14,12,1,252,120);
	H::VLine(15,13,1,252,120);
	H::VLine(16,14,1,252,120);
//	H::VLine(17,15,1,252,120);
	//left-down
//	H::VLine(13,20,1,252,120);
//	H::VLine(13,18,1,252,120);
	H::VLine(13,17,1,252,120);
	H::VLine(14,16,1,252,120);
	H::VLine(15,15,1,252,120);
	
	
	H::VLine(163,13,3,196,219);
	H::VLine(164,14,1,221,219);
	//right-up
	H::VLine(168,11,1,252,120);
	H::VLine(167,12,1,252,120);
	H::VLine(166,13,1,252,120);
	H::VLine(165,14,1,252,120);
//	H::VLine(164,15,1,252,120);
	
	//right-down
//	H::VLine(168,19,1,252,120);
//	H::VLine(168,18,1,252,120);
	H::VLine(168,17,1,252,120);
	H::VLine(167,16,1,252,120);
	H::VLine(166,15,1,252,120);
	
	
	
	
	H::drawBoxDoubleLineWithBG(19,26,1,3,187);
	H::VLine(20,26,3,222,36);
	H::drawBoxDoubleLineWithBG(160,26,1,3,187);
	H::VLine(161,26,3,222,36);
	
	
	
	
	H::VLine(18,26,3,196,219);
	H::VLine(17,27,1,221,219);

	//left-up
	H::VLine(13,24,1,252,120);
	H::VLine(14,25,1,252,120);
	H::VLine(15,26,1,252,120);
	H::VLine(16,27,1,252,120);
//	H::VLine(17,15,1,252,120);
	//left-down
//	H::VLine(13,20,1,252,120);
//	H::VLine(13,18,1,252,120);
	H::VLine(13,30,1,252,120);
	H::VLine(14,29,1,252,120);
	H::VLine(15,28,1,252,120);
	
	
	H::VLine(163,26,3,196,219);
	H::VLine(164,27,1,221,219);
	//right-up
	H::VLine(168,24,1,252,120);
	H::VLine(167,25,1,252,120);
	H::VLine(166,26,1,252,120);
	H::VLine(165,27,1,252,120);
	
	//right-down
	H::VLine(168,30,1,252,120);
	H::VLine(167,29,1,252,120);
	H::VLine(166,28,1,252,120);
	
	//header
	H::gotoxy(25,15);H::setcolor(150);cout<<"ID";
	H::gotoxy(37,15);H::setcolor(150);cout<<"EXPENSE TYPE";
	H::gotoxy(65,15);H::setcolor(150);cout<<"DESCRIPTION";
	H::gotoxy(90,15);H::setcolor(150);cout<<"QUANTITY";
	H::gotoxy(108,15);H::setcolor(150);cout<<"UNIT PRICE($)";
	H::gotoxy(128,15);H::setcolor(150);cout<<"TOTAL($)";
	H::gotoxy(145,15);H::setcolor(150);cout<<"DATE";
	
	
	

	H::setcolor(159);H::gotoxy(25,28);cout<<"ID";
	H::setcolor(159);H::gotoxy(37,28);cout<<"EXPENSE TYPE";
	H::setcolor(159);H::gotoxy(65,28);cout<<"DESCRIPTION";
	H::setcolor(159);H::gotoxy(90,28);cout<<"QUANTITY";
	H::setcolor(159);H::gotoxy(108,28);cout<<"UNIT PRICE($)";
	H::setcolor(159);H::gotoxy(128,28);cout<<"TOTAL($)";
	H::setcolor(159);H::gotoxy(145,28);cout<<"DATE";
	
	H::gotoxy(25,37); H::setcolor(244); cout << "NOTE : USE ARROW KEYS [UP/DOWN] OR [LEFT/RIGHT] TO NAVIGATE [SEASON] AND [STATUS]. PRESS [ENTER] TO SELECT";

}
void Design_All_Expense::Header_Insert(){
    H::drawBoxSingleLineWithBG(45,6,90,8,153);
    H::drawBoxSingleLineWithBG(47,5,90,8,230);
	system("chcp 65001 > nul");
	H::setcolor(229); 
	H::gotoxy(60,6);cout<<R"( ▄█  ███▄▄▄▄      ▄████████    ▄████████    ▄████████     ███)";
	H::gotoxy(60,7);cout<<R"(███  ███▀▀▀██▄   ███    ███   ███    ███   ███    ███ ▀█████████▄)";
	H::gotoxy(60,8);cout<<R"(███▌ ███   ███   ███    █▀    ███    █▀    ███    ███    ▀███▀▀██)";
	H::gotoxy(60,9);cout<<R"(███▌ ███   ███   ███         ▄███▄▄▄      ▄███▄▄▄▄██▀     ███   ▀)";
	H::gotoxy(60,10);cout<<R"(███▌ ███   ███ ▀███████████ ▀▀███▀▀▀     ▀▀███▀▀▀▀▀       ███)";
	H::gotoxy(60,11);cout<<R"(███  ███   ███          ███   ███    █▄  ▀███████████     ███)";
	H::gotoxy(60,12);cout<<R"(███  ███   ███    ▄█    ███   ███    ███   ███    ███     ███)";
	H::gotoxy(60,13);cout<<R"(█▀    ▀█   █▀   ▄████████▀    ██████████   ███    ███    ▄████▀)";
	H::gotoxy(60,14);cout<<R"(                                           ███    ███)";
    system("chcp 437 >nul");  
	H::setcolor(14); 
    H::gotoxy(157,2);cout<<R"(	   ;   :   ;)";
	H::gotoxy(157,3);cout<<R"(   .   \_,!,_/   ,)";
	H::gotoxy(157,4);cout<<R"(    `.,'     `.,')";
	H::gotoxy(157,5);cout<<R"(     /         \)";
	H::gotoxy(157,6);cout<<R"(~ -- :         : -- ~)";
	H::gotoxy(157,7);cout<<R"(     \         /)";
	H::gotoxy(157,8);cout<<R"(    ,'`._   _.'`.)";
	H::gotoxy(157,9);cout<<R"(   '   / `!` \   `)";
	H::gotoxy(157,10);cout<<R"(      ;   :   ;  )";
	
	H::setcolor(7); 
	H::gotoxy(145,9);cout<<"/^v^/";
	H::gotoxy(152,10);cout<<"/^v^/";
	H::gotoxy(141,11);cout<<"/^v^/";
	
	
	
	H::setcolor(2); 
	H::gotoxy(8,36);cout<<R"(      |)";
	H::gotoxy(8,37);cout<<R"(     \|/|/)";
	H::gotoxy(8,38);cout<<R"(  \|\\|//|/)";
	H::gotoxy(8,39);cout<<R"(   \|\|/|/)";
	H::gotoxy(8,40);cout<<R"(    \\|//)";
	H::gotoxy(8,41);cout<<R"(     \|/)";
	H::gotoxy(8,42);cout<<R"(     \|/)";
	H::gotoxy(8,43);cout<<R"(      |)";
	H::gotoxy(8,44);cout<<R"(_\|/__|_\|/____\|/_)";
	H::gotoxy(155,44);cout<<R"(\|/      \ || /_\|/__|_\|/____\|/_)";

	H::gotoxy(155,32);cout<<R"(       _-_)";
	H::gotoxy(155,33);cout<<R"(    /~~   ~~\)";
	H::gotoxy(155,34);cout<<R"( /~~         ~~\)";
	H::gotoxy(155,35);cout<<R"({               })";
	H::gotoxy(155,36);cout<<R"(\  _-     -_  /)";
	H::gotoxy(155,37);cout<<R"(     \\ //  )";
	H::gotoxy(155,38);cout<<R"(      | |)";
	H::gotoxy(155,39);cout<<R"(      | |)";
	H::gotoxy(155,40);cout<<R"(      | |)";
	H::gotoxy(155,41);cout<<R"(      | |)";
	H::gotoxy(155,42);cout<<R"(      | |)";
	H::gotoxy(155,43);cout<<R"(      | |)";
	H::gotoxy(155,44);cout<<R"(     // \\)";
	H::setcolor(6); 
	H::gotoxy(0,39);cout<<R"(     \\)";
	H::gotoxy(0,40);cout<<R"(      \\_)";
	H::gotoxy(0,41);cout<<R"(      ( _\)";
	H::gotoxy(0,42);cout<<R"(      / \__)";
	H::gotoxy(0,43);cout<<R"(     / _/`"`)";
	H::gotoxy(0,44);cout<<R"(    {\  )_)";
	H::gotoxy(0,45);cout<<R"(      `"""`)";

	H::gotoxy(0,0);cout<<R"(                _           )";                       
	H::gotoxy(0,1);cout<<R"(              (`  ).                  _ )";        
	H::gotoxy(0,2);cout<<R"(             (     ).             .:(`  )`.)";     
	H::gotoxy(0,3);cout<<R"()           _(       '`.         :(   .    ))";  
	H::gotoxy(0,4);cout<<R"(        .=(`(      .   )     .-- `.  (    ) ))";
	H::gotoxy(0,5);cout<<R"(       ((    (..__.:'-'   .+(   )  ` _`  ) ))";       
	H::gotoxy(0,6);cout<<R"(`.     `(       ) )       (   .  )     (   ))";
	H::gotoxy(0,7);cout<<R"(  )      ` __.:'   )     (   (   ))     `-')";
	H::gotoxy(0,8);cout<<R"()  )  ( )       --'       `- __.'         )";
	H::gotoxy(0,9);cout<<R"(.-'  (_.'          .')                    )";
	H::gotoxy(0,10);cout<<R"(                  (_  )                    )";     

	H::gotoxy(10,11);H::setcolor(7);cout<<"/^v^/";
	H::gotoxy(15,13);H::setcolor(7);cout<<"/^v^/";

	H::gotoxy(3,24);H::setcolor(87);cout<<"Press [    ] and [      ]";
	H::gotoxy(11,24);H::setcolor(83);cout<<"UP";
	H::gotoxy(22,24);H::setcolor(83);cout<<"Down";
	H::gotoxy(4,26);H::setcolor(87);cout<<"for Select Expense Type";
	H::gotoxy(154,24);H::setcolor(87);cout<<"[ TIP For Description ]";
	H::gotoxy(152,26);H::setcolor(87);cout<<"Detail about type of Expense";

    H::drawBoxSingleLineWithBG(50,2,10,0,255);
    H::drawBoxSingleLineWithBG(47,1,16,0,162);
    H::drawBoxSingleLineWithBG(45,0,20,0,145);
    
    H::VLine(56,3,1,7,153);
    H::VLine(126,3,1,7,153);
    
    
    H::drawBoxSingleLineWithBG(120,2,10,0,255);
    H::drawBoxSingleLineWithBG(117,1,16,0,162);
    H::drawBoxSingleLineWithBG(115,0,20,0,145);
    
    
    
    H::drawBoxSingleLineWithBG(36,30,1,0,162);
    H::drawBoxSingleLineWithBG(35,28,1,4,230);
    H::drawBoxSingleLineWithBG(34,26,1,8,213);
    H::drawBoxSingleLineWithBG(33,24,1,12,128);
    H::drawBoxSingleLineWithBG(32,22,1,16,196);
    H::drawBoxSingleLineWithBG(31,20,1,20,187);
    H::drawBoxSingleLineWithBG(30,18,1,24,255);
    
    
    H::drawBoxSingleLineWithBG(143,30,1,0,162);
    H::drawBoxSingleLineWithBG(144,28,1,4,230);
    H::drawBoxSingleLineWithBG(145,26,1,8,213);
    H::drawBoxSingleLineWithBG(146,24,1,12,128);
    H::drawBoxSingleLineWithBG(147,22,1,16,196);
    H::drawBoxSingleLineWithBG(148,20,1,20,187);
    H::drawBoxSingleLineWithBG(149,18,1,24,255);

    H::drawBoxSingleLineWithBG(52,18,75,25,255);

    H::HLine(50,17,80,22,176);
    H::HLine(51,45,78,22,176);

    
    H::drawBoxSingleLineWithBG(55,18,30,1,221);
    H::drawBoxSingleLineWithBG(55,22,30,1,221);
    H::drawBoxSingleLineWithBG(55,26,30,1,221);
    H::drawBoxSingleLineWithBG(55,30,30,1,221);
    H::drawBoxSingleLineWithBG(55,34,30,1,221);
    H::drawBoxSingleLineWithBG(55,38,30,1,221);
    H::drawBoxSingleLineWithBG(55,42,30,1,221);
    
    
    H::drawBoxSingleLineWithBG(94,18,30,1,221);
    H::drawBoxSingleLineWithBG(94,22,30,1,221);
    H::drawBoxSingleLineWithBG(94,26,30,1,221);
    H::drawBoxSingleLineWithBG(94,30,30,1,221);
    H::drawBoxSingleLineWithBG(94,34,30,1,221);
    H::drawBoxSingleLineWithBG(94,38,30,1,221);
    H::drawBoxSingleLineWithBG(94,42,30,1,221);

 
//    //up-left
    H::VLine(39,28,1,4,219);
    H::VLine(40,27,1,4,219);
    H::VLine(41,26,1,4,219);
    H::VLine(42,25,1,4,219);
    H::VLine(43,24,1,4,219);
    H::VLine(44,23,1,4,219);
    H::VLine(45,22,1,4,219);
    H::VLine(46,21,1,4,219);
    H::VLine(47,20,1,4,219);
    H::VLine(48,19,1,4,219);
    H::VLine(49,18,1,4,219);
    H::VLine(50,17,1,4,219);

//    //down-left
    H::VLine(39,31,1,4,219);
    H::VLine(40,32,1,4,219);
    H::VLine(41,33,1,4,219);
    H::VLine(42,34,1,4,219);
    H::VLine(43,35,1,4,219);
    H::VLine(44,36,1,4,219);
    H::VLine(45,37,1,4,219);
    H::VLine(46,38,1,4,219);
    H::VLine(47,39,1,4,219);
    H::VLine(48,40,1,4,219);
    H::VLine(49,41,1,4,219);
    H::VLine(50,42,1,4,219);
    H::VLine(51,43,1,4,219);

//    //right-up
    H::VLine(142,28,1,4,219);
    H::VLine(141,27,1,4,219);
    H::VLine(140,26,1,4,219);
    H::VLine(139,25,1,4,219);
    H::VLine(138,24,1,4,219);
    H::VLine(137,23,1,4,219);
    H::VLine(136,22,1,4,219);
    H::VLine(135,21,1,4,219);
    H::VLine(134,20,1,4,219);
    H::VLine(133,19,1,4,219);
    H::VLine(132,18,1,4,219);
    H::VLine(131,17,1,4,219);

//    //right-down
    H::VLine(142,31,1,4,219);
    H::VLine(141,32,1,4,219);
    H::VLine(140,33,1,4,219);
    H::VLine(139,34,1,4,219);
    H::VLine(138,35,1,4,219);
    H::VLine(137,36,1,4,219);
    H::VLine(136,37,1,4,219);
    H::VLine(135,38,1,4,219);
    H::VLine(134,39,1,4,219);
    H::VLine(133,40,1,4,219);
    H::VLine(132,41,1,4,219);
    H::VLine(131,42,1,4,219);
    H::VLine(130,43,1,4,219);										 
    
    H::setcolor(222);H::gotoxy(58,19);cout<<"EXPENSE ID              :";
    H::setcolor(222);H::gotoxy(58,23);cout<<"EXPENSE TYPE            :";
    H::setcolor(222);H::gotoxy(58,27);cout<<"DESCRIPTION             :";
    H::setcolor(222);H::gotoxy(58,31);cout<<"QUANTITY                :";
    H::setcolor(222);H::gotoxy(58,35);cout<<"PRICE($)                :";
    H::setcolor(222);H::gotoxy(58,39);cout<<"DATE                    :";
    H::setcolor(222);H::gotoxy(58,43);cout<<"TOTAL PRICE             :";
}

#endif