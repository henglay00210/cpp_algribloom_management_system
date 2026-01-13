#ifndef __DESIGNHARVEST__H__
#define __DESIGNHARVEST__H__
#include "ANTHinsyOOP"
using namespace ANTHinsyOOP;
class DesignHarvest{
	public : 
		static void DesignHarvestMenu();
		static void HarvestMenuArrow();
		///	
		static void DesignHarvestInsert();
		static void DesignHarvestView();
		static void DesignHarvestSearch();
		static void DesignHarvestUpdate();
		static void DesignHarvestDelete();
		static void DesignHarvestSort();
		
};
void DesignHarvest::DesignHarvestMenu(){
	H::foreColor(1);	H::gotoxy(60,1);  cout << R"(             \     /          )";
	H::foreColor(1);	H::gotoxy(60,2);  cout << R"(             \\   //          )";
	H::foreColor(1);	H::gotoxy(60,3);  cout << R"(              )\-/(           )";
	H::foreColor(6);	H::gotoxy(60,4);  cout << R"(              /e e\           )";
	H::foreColor(6);	H::gotoxy(60,5);  cout << R"(             ( =Y= )          )";
	H::foreColor(6);	H::gotoxy(60,6);  cout << R"(             /`-!-'\           )";
	H::foreColor(6);	H::gotoxy(60,7);  cout << R"(        ____/ /___\ \         )";
	H::foreColor(4);	H::gotoxy(60,8);  cout << R"(   \   /    ```    ```~~"--.,_                           )";
	H::foreColor(4);	H::gotoxy(60,9); cout <<  R"(`-._\ /                       `~~"--.,_                  )";
	H::foreColor(4);	H::gotoxy(60,10);cout << R"(----->|                                `~~"--.,_         )";
	H::foreColor(4);	H::gotoxy(60,11); cout << R"(_.-'/ \                                         ~~"--.,_ )";
	H::foreColor(4);	H::gotoxy(60,12); cout << R"(   /jgs\_________________________,,,,....----""""~~~~````)"; 
	

/////////////////////////////////////////////////////////////////////////////////////////////////////////////////
	
	H::drawBoxSingleLine(55,13,67,0,153);
	H::drawBoxSingleLine(52,14,73,0,153);
	H::drawBoxSingleLine(49,15,79,0,153);
	H::drawBoxSingleLine(46,16,85,0,153);
	
	H::drawBoxSingleLine(52,17,73,20,243);
	H::drawBoxSingleLineWithBG(53,18,71,18,170);

	 
	// Selected Option value 
	
//	H::drawBoxSingleLine(46,19,52,12,247);
//	H::drawBoxSingleLineWithBG(47,20,50,10,0);
//	H::drawBoxSingleLine(100,19,22,12,247);
//	H::drawBoxSingleLineWithBG(101,20,20,10,0);
	

//  ================================================================================

//	H::drawBoxSingleLine(45,39,87,5,204);
//	H::drawBoxSingleLineWithBG(46,40,85,3,153);

	                                                        
// @@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@ // 
	
	// ============= Left design style ================================================
	
	H::HLine(6,15,36,7,219);
	H::HLine(6,45,35,7,219);
	
	H::foreColor(2); H::gotoxy(5,1);cout<<R"(  ____  ____  __    ____  ___  ____   )";
	H::foreColor(3); H::gotoxy(5,2);cout<<R"( / ___)(  __)(  )  (  __)/ __)(_  _)  )"; 
	H::foreColor(1); H::gotoxy(5,3);cout<<R"( \___ \ ) _) / (_/\ ) _)( (__   )(    )";
	H::foreColor(2); H::gotoxy(5,4);cout<<R"( (____/(____)\____/(____)\___) (__)   )";
	
	H::foreColor(8); H::gotoxy(11,5);cout<<R"( _  _  ____  __ _  _  _  )";
	H::foreColor(7); H::gotoxy(11,6);cout<<R"(( \/ )(  __)(  ( \/ )( \ )";	                                                                  
	H::foreColor(5); H::gotoxy(11,7);cout<<R"(/ \/ \ ) _) /    /) \/ ( )";                                                            
	H::foreColor(2); H::gotoxy(11,8);cout<<R"(\_)(_/(____)\_)__)\____/ )";
	
	H::HLine(23,10,5,666,219);
	H::HLine(20,11,11,333,219);
	H::HLine(15,12,21,444,219);
	H::HLine(10,13,30,222,219);
	H::HLine(5,14,38,888,219);
	
    H::VLine(7,15,40,247,223);
	H::VLine(42,15,30,247,223);
	
	// ============= right design style ===============================================
	
		H::HLine(155,10,5,666,219);
		H::HLine(152,11,11,333,219);
	
		H::HLine(147,12,21,444,219);
		H::HLine(142,13,30,222,219);
		H::HLine(138,14,38,888,219);
		H::HLine(139,15,36,247,223);
		H::HLine(139,45,36,247,223);
		H::VLine(140,15,40,247,223);
		H::VLine(175,15,30,247,223);
    // =================================================================================        
        H::drawBoxDoubleLineWithBG(10,17,28,1,145);
		H::drawBoxDoubleLineWithBG(10,21,28,1,145); 
		H::drawBoxDoubleLineWithBG(10,25,28,1,145); 
		H::drawBoxDoubleLineWithBG(10,29,28,1,145); 
		H::drawBoxDoubleLineWithBG(10,33,28,1,145); 
		H::drawBoxDoubleLineWithBG(10,37,28,1,145); 
		H::drawBoxDoubleLineWithBG(10,41,28,1,145);  
		 
//        H::foreColor(151);     H::gotoxy(11,18);    cout << "INSERT HARVEST STOCK";
//        H::foreColor(151);     H::gotoxy(11,22);    cout << "VIEW HARVEST STOCK";
//        H::foreColor(151);     H::gotoxy(11,26);    cout << "SEARCH HARVEST STOCK";
//        H::foreColor(151);     H::gotoxy(11,30);    cout << "UPDATE HARVEST STOCK";
//        H::foreColor(151);     H::gotoxy(11,34);    cout << "DELETE HARVEST STOCE";
//        H::foreColor(151);     H::gotoxy(11,38);    cout << "SORT BY QUANTITY(ASC)";
//        H::foreColor(151);     H::gotoxy(11,42);    cout << "BACK";
            
		 H::drawBoxDoubleLine(141,16,32,15,7);  
		 H::HLine(143,16,28,215,178); 
		 H::HLine(143,32,28,215,178);
		 H::VLine(141,17,14,215,178);
		 H::VLine(174,17,14,215,178);
		//  ================================================================================= 
		         
		 H::foreColor(2);     H::gotoxy(144,18);    cout << R"(             _            )";
		 H::foreColor(2);     H::gotoxy(144,19);    cout << R"(           _/-\_          )";
		 H::foreColor(2);     H::gotoxy(144,20);    cout << R"(        .-`-:-:-`-.       )";
		 H::foreColor(2);     H::gotoxy(144,21);    cout << R"(       /-:-:-:-:-:-\      )";
		 H::foreColor(2);     H::gotoxy(144,22);    cout << R"(       \:-:-:-:-:-:/      )";
		 H::foreColor(2);     H::gotoxy(144,23);    cout << R"(        |`       `|       )";
		 H::foreColor(2);     H::gotoxy(144,24);    cout << R"(        |         |       )";
		 H::foreColor(2);     H::gotoxy(144,25);    cout << R"(        `\       /'       )";
		 H::foreColor(2);     H::gotoxy(144,26);    cout << R"(          `-._.-'         )";
		// ==================================================================================
            
            
        
//=======================================================================================================================================================================================================================================//
//	H::gotoxy(2,46); H::setcolor(2); cout << R"(\|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";
//	H::gotoxy(2,47); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
//	H::gotoxy(2,48); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
/////// ============================== /////// ================================== ////// ===================================== ////// ==================================== ////// =================================== /////// =========== //
	H::drawBoxSingleLine(45,39,90,5,7);
	H::HLine(50,39,77,185,219);
	H::HLine(50,39,1,7,219);
	H::HLine(126,39,1,7,219);
	H::foreColor(2); H::gotoxy(52,42); cout<< "USE [UP] and [DOWN] ARROW KEY TO MOVE BETWEEN OPTIONS AND ENTER TO SELECT";
//	H::foreColor(183); H::gotoxy(80,43); cout<< "Press [Enter] to chose option ";
}
void DesignHarvest::DesignHarvestInsert(){
	H::drawBoxSingleLine(26,0,35,9,7);
	H::drawBoxSingleLine(131,0,37,9,7);

	H::foreColor(1);	H::gotoxy(17,2);cout << R"(        ------|-----------								                ---------------------------|--    )";	    
	H::foreColor(1);	H::gotoxy(17,3);cout << R"(           ___|___        								                                        ___|___   )";	    
	H::foreColor(4);	H::gotoxy(17,4);cout << R"(          ////////\   _  								                                   _   /\\\\\\\\  )";
	H::foreColor(4);	H::gotoxy(17,5);cout << R"(         ////////  \ ('< 								                                  >') /  \\\\\\\\ )";
	H::foreColor(3);	H::gotoxy(17,6);cout << R"(         | (_)  |  | (^) 								                                  (^) |  | (_)  | )";	
	H::foreColor(3);	H::gotoxy(17,7);cout << R"(         |______ .===="==								                                 =="====.|______| )";
	H::foreColor(3);	H::gotoxy(17,8);cout << R"(         -----------------		 			  	    	  	 	        ----------------------------------)";
	 
	H::foreColor(1);	H::gotoxy(47,1); cout << R"(  _____                                                                          _____   )";
	H::foreColor(1);	H::gotoxy(47,2); cout << R"( ( ___ )------------------------------------------------------------------------( ___ )  )";
	H::foreColor(2);	H::gotoxy(47,3); cout << R"(  |   |                                                                          |   |   )";
	H::foreColor(2);	H::gotoxy(47,4); cout << R"(  |   |  _   _    _    ______     _______ ____ _____ ____ _____ ___   ____ _  __ |   |   )";
	H::foreColor(2);	H::gotoxy(47,5); cout << R"(  |   | | | | |  / \  |  _ \ \   / / ____/ ___|_   _/ ___|_   _/ _ \ / ___| |/ / |   |   )";
	H::foreColor(2);	H::gotoxy(47,6); cout << R"(  |   | | |_| | / _ \ | |_) \ \ / /|  _| \___ \ | | \___ \ | || | | | |   | ' /  |   |   )";
	H::foreColor(2);	H::gotoxy(47,7); cout << R"(  |   | |  _  |/ ___ \|  _ < \ V / | |___ ___) || |  ___) || || |_| | |___| . \  |   |   )";
	H::foreColor(2);	H::gotoxy(47,8); cout << R"(  |   | |_| |_/_/   \_\_| \_\ \_/  |_____|____/ |_| |____/ |_| \___/ \____|_|\_\ |   |   )";
	H::foreColor(1);	H::gotoxy(47,9); cout << R"(  |___|                                                                          |___|   )";
	H::foreColor(1);	H::gotoxy(47,10);cout << R"( (_____)------------------------------------------------------------------------(_____)  )";

	H::HLine(26,10,139,35,4);
	H::VLine(26,10,34,3,223);
	H::VLine(166,11,34,3,223);
	H::HLine(25,11,141,3,178);
	H::HLine(25,45,141,3,178);
	H::VLine(25,11,34,5,221);
	H::VLine(167,11,34,5,221);
	H::drawBoxDoubleLine(27,12,137,31,247);
	
	H::drawBoxSingleLineWithBG(47,17,1,22,179);
	H::drawBoxSingleLineWithBG(45,19,1,18,333);
	H::drawBoxSingleLineWithBG(43,21,1,14,222);
	H::drawBoxSingleLineWithBG(41,23,1,10,111);
	H::drawBoxSingleLineWithBG(39,25,1,6,444);
	H::drawBoxSingleLineWithBG(37,27,1,2,555);
	
	H::drawBoxSingleLineWithBG(141,17,1,22,179);
	H::drawBoxSingleLineWithBG(143,19,1,18,333);
	H::drawBoxSingleLineWithBG(145,21,1,14,222);
	H::drawBoxSingleLineWithBG(147,23,1,10,111);
	H::drawBoxSingleLineWithBG(149,25,1,6,444);
	H::drawBoxSingleLineWithBG(151,27,1,2,555);
	
	H::VLine(28,12,31,7,219);
	H::VLine(164,12,31,7,219);
	H::VLine(50,13,29,7,219);
	H::HLine(50,14,89,7,223);
	H::VLine(140,13,29,7,219);
	H::HLine(49,43,91,7,223);
	
	H::HLine(28,28,8,1,223);
	H::HLine(28,29,8,1,223);
	H::HLine(153,28,10,1,223);
	H::HLine(153,29,10,1,223);
	
	
	H::drawBoxDoubleLineWithBG(55,15,35,1,153);
	H::drawBoxDoubleLineWithBG(55,19,35,1,153);
    H::drawBoxDoubleLineWithBG(55,23,35,1,153); 
    H::drawBoxDoubleLineWithBG(55,27,35,1,153); 
    H::drawBoxDoubleLineWithBG(55,31,35,1,153); 
    H::drawBoxDoubleLineWithBG(55,35,35,1,153); 
    H::drawBoxDoubleLineWithBG(55,39,35,1,153);
    
	H::gotoxy(55,16); H::setcolor(151); cout << " + HARVEST ID (AUTO) ";
    H::gotoxy(55,20); H::setcolor(151);  cout << " + CROP ID ";
    H::gotoxy(55,24); H::setcolor(151);  cout << " + CROP NAME ";
    H::gotoxy(55,28); H::setcolor(151); cout << " + HARVEST DATE (DD-MM-YYYY) ";
    H::gotoxy(55,32); H::setcolor(151);  cout << " + HARVEST QUANTITY(KG) ";
    H::gotoxy(55,36); H::setcolor(151);  cout << " + REMAINING STOCK ";
    H::gotoxy(55,40);H::setcolor(151); cout << " + PRICE PER UNIT($) ";
    H::drawBoxDoubleLineWithBG(100,15,34,1,153); H::gotoxy(100,16);H::setcolor(151);cout << ": H~";
    H::drawBoxDoubleLineWithBG(100,19,34,1,153); H::gotoxy(100,20);H::setcolor(151);cout << ": C~";
    H::drawBoxDoubleLineWithBG(100,23,34,1,153); H::gotoxy(100,24);H::setcolor(151); cout << ":";
    H::drawBoxDoubleLineWithBG(100,27,34,1,153); H::gotoxy(100,28);H::setcolor(151); cout << ":";
    H::drawBoxDoubleLineWithBG(100,31,34,1,153); H::gotoxy(100,32);H::setcolor(151); cout << ":";
    H::drawBoxDoubleLineWithBG(100,35,34,1,153); H::gotoxy(100,36);H::setcolor(151); cout << ":";
    H::drawBoxDoubleLineWithBG(100,39,34,1,153); H::gotoxy(100,40);H::setcolor(151); cout << ":";
}
void DesignHarvest::DesignHarvestView(){
        
        	//border out
	H::drawBoxSingleLine(2,8,177,33,1);
	// @@--------------------------------------@@ //
	H::gotoxy(1,21); H::setcolor(3); cout << "A";
	H::gotoxy(1,22); H::setcolor(3); cout << "G";
	H::gotoxy(1,23); H::setcolor(3); cout << "R";
	H::gotoxy(1,24); H::setcolor(3); cout << "I";
	H::gotoxy(1,25); H::setcolor(3); cout << "B";
	H::gotoxy(1,26); H::setcolor(3); cout << "L";
	H::gotoxy(1,27); H::setcolor(3); cout << "O";
	H::gotoxy(1,28); H::setcolor(3); cout << "O";
	H::gotoxy(1,29); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,21); H::setcolor(3); cout << "A";
	H::gotoxy(179,22); H::setcolor(3); cout << "G";
	H::gotoxy(179,23); H::setcolor(3); cout << "R";
	H::gotoxy(179,24); H::setcolor(3); cout << "I";
	H::gotoxy(179,25); H::setcolor(3); cout << "B";
	H::gotoxy(179,26); H::setcolor(3); cout << "L";
	H::gotoxy(179,27); H::setcolor(3); cout << "O";
	H::gotoxy(179,28); H::setcolor(3); cout << "O";
	H::gotoxy(179,29); H::setcolor(3); cout << "M";
	// @@---------------------------------------@@ //
	
	//header view
	H::gotoxy(1,1); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,2); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,3); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";           
	H::gotoxy(1,4); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,5); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";                     
	H::gotoxy(1,6); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,7); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	
	// =========================================================================================================================================================================
	H::gotoxy(28,1); H::setcolor(6); cout << R"(__     __          U _____ u                   _   _      _       ____   __     __ U _____ u   ____     ____     _____    	)";
    H::gotoxy(28,2); H::setcolor(3); cout << R"(\ \   /"/u  ___    \| ___"|/__        __      |'| |'| U  /"\  uU |  _"\ u\ \   /"/u\| ___"|/U |  _"\ u / __"| u |_ " _|    	)";
    H::gotoxy(28,3); H::setcolor(3); cout << R"( \ \ / //  |_"_|    |  _|"  \"\      /"/     /| |_| |\ \/ _ \/  \| |_) |/ \ \ / //  |  _|"   \| |_) |/<\___ \/    | |      	)";
    H::gotoxy(28,4); H::setcolor(3); cout << R"( /\ V /_,-. | |     | |___  /\ \ /\ / /\     U|  _  |u / ___ \   |  _ <   /\ V /_,-.| |___    |  _ <   u___) |   /| |\    	)";
    H::gotoxy(28,5); H::setcolor(3); cout << R"(U  \_/-(_/U/| |\u   |_____|U  \ V  V /  U     |_| |_| /_/   \_\  |_| \_\ U  \_/-(_/ |_____|   |_| \_\  |____/>> u |_|U     	)";
    H::gotoxy(28,6); H::setcolor(6); cout << R"(  //   .-,_|___|_,-.<<   >>.-,_\ /\ /_,-.     //   \\  \\    >>  //   \\_  //       <<   >>   //   \\_  )(  (__)_// \\_    	)";
    H::gotoxy(28,7); H::setcolor(7); cout << R"( (__)   \_)-' '-(_/(__) (__)\_)-'  '-(_/     (_") ("_)(__)  (__)(__)  (__)(__)     (__) (__) (__)  (__)(__)    (__) (__)    )";
	
	//footer
	H::gotoxy(1,43); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,44); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,45); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	// =================================================================================================================================================================================================================================
	
	
	
	//------------ out ------------ //
	H::drawBoxDoubleLineWithBG(5,10,171,29,179);

	// ==================================================
	H::drawBoxDoubleLineWithBG(9,11,163,1,232);
	H::HLine(6,10,169,183,174);H::HLine(6,14,169,183,175);
	H::VLine(7,10,3,183,254);H::VLine(175,10,3,183,254);
	
   // ===================================================  
   	H::gotoxy(15,12); H::setcolor(232);   
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";
			 
	H::gotoxy(5,15); H::setcolor(177); cout << R"( |\__/| )";
	H::gotoxy(5,16); H::setcolor(177); cout << R"( | o,o| )"; 
	H::gotoxy(5,17); H::setcolor(177); cout << R"( =  ^ |= )";
	H::gotoxy(5,18); H::setcolor(180); cout << R"( |meow| )";
	H::gotoxy(5,19); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,20); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,21); H::setcolor(180); cout << R"( | /\ | )";
	H::gotoxy(5,22); H::setcolor(180); cout << R"( |/--\| )";
	H::gotoxy(5,23); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,24); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,25); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,26); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,27); H::setcolor(180); cout << R"( | __ | )";
	H::gotoxy(5,28); H::setcolor(180); cout << R"( |/__ | )";
	H::gotoxy(5,29); H::setcolor(180); cout << R"( |\_| | )";
	H::gotoxy(5,30); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,31); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,32); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,33); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,34); H::setcolor(180); cout << R"( | _  | )";
	H::gotoxy(5,35); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(5,36); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(5,37); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,38); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,39); H::setcolor(180); cout << R"(_|____|_ )";
	H::gotoxy(5,40); H::setcolor(180); cout << R"('------' )";
	
	
	H::gotoxy(168,15); H::setcolor(177); cout << R"( |\__/| )";
	H::gotoxy(168,16); H::setcolor(177); cout << R"( |o,o | )"; 
	H::gotoxy(168,17); H::setcolor(177); cout << R"(=| ^  = )";
	H::gotoxy(168,18); H::setcolor(180); cout << R"( |meow| )";
	H::gotoxy(168,19); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,20); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,21); H::setcolor(180); cout << R"( | /\ | )";
	H::gotoxy(168,22); H::setcolor(180); cout << R"( |/--\| )";
	H::gotoxy(168,23); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,24); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,25); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,26); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,27); H::setcolor(180); cout << R"( | __ | )";
	H::gotoxy(168,28); H::setcolor(180); cout << R"( |/__ | )";
	H::gotoxy(168,29); H::setcolor(180); cout << R"( |\_| | )";
	H::gotoxy(168,30); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,31); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,32); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,33); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,34); H::setcolor(180); cout << R"( | _  | )";
	H::gotoxy(168,35); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(168,36); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(168,37); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,38); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,39); H::setcolor(180); cout << R"(_|____|_ )";
	H::gotoxy(168,40); H::setcolor(180); cout << R"('------' )";

}
void DesignHarvest::DesignHarvestSearch(){
	H::drawBoxSingleLine(2,8,177,33,1);
	//
	H::gotoxy(1,21); H::setcolor(3); cout << "A";
	H::gotoxy(1,22); H::setcolor(3); cout << "G";
	H::gotoxy(1,23); H::setcolor(3); cout << "R";
	H::gotoxy(1,24); H::setcolor(3); cout << "I";
	H::gotoxy(1,25); H::setcolor(3); cout << "B";
	H::gotoxy(1,26); H::setcolor(3); cout << "L";
	H::gotoxy(1,27); H::setcolor(3); cout << "O";
	H::gotoxy(1,28); H::setcolor(3); cout << "O";
	H::gotoxy(1,29); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,21); H::setcolor(3); cout << "A";
	H::gotoxy(179,22); H::setcolor(3); cout << "G";
	H::gotoxy(179,23); H::setcolor(3); cout << "R";
	H::gotoxy(179,24); H::setcolor(3); cout << "I";
	H::gotoxy(179,25); H::setcolor(3); cout << "B";
	H::gotoxy(179,26); H::setcolor(3); cout << "L";
	H::gotoxy(179,27); H::setcolor(3); cout << "O";
	H::gotoxy(179,28); H::setcolor(3); cout << "O";
	H::gotoxy(179,29); H::setcolor(3); cout << "M";
	
	//
	H::gotoxy(1,1); H::setcolor(6); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,2); H::setcolor(6); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,3); H::setcolor(6); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _ )";
	H::gotoxy(1,4); H::setcolor(6); cout << R"(     |       |       |       |       |       |       |       |       |      |       |       |       |       |       |       |       |       |      |       |       |       |        )";
	H::gotoxy(1,5); H::setcolor(6); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,6); H::setcolor(6); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,7); H::setcolor(6); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _| )";
	//
	H::gotoxy(1,43); H::setcolor(6); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,44); H::setcolor(6); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,45); H::setcolor(6); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _| )";
	
	//
	H::gotoxy(10,9);   H::setcolor(1); cout << R"(_____________________________________  __   ______  ___________________    _________________________   __________________________________________________)";
	H::gotoxy(10,10);  H::setcolor(1); cout << R"(__  ___/__  ____/__    |_  ____/__  / / /   ___  / / /__    |__  __ \_ |  / /__  ____/_  ___/__  __/   ___  __ \__  ____/_  ____/_  __ \__  __ \__  ____/)";
	H::gotoxy(10,11);  H::setcolor(6); cout << R"(_____ \__  __/  __  /| |  /    __  /_/ /    __  /_/ /__  /| |_  /_/ /_ | / /__  __/  _____ \__  /      __  /_/ /_  __/  _  /    _  / / /_  / / /_  __/   )";
	H::gotoxy(10,12);  H::setcolor(6); cout << R"(____/ /_  /___  _  ___ / /___  _  __  /     _  __  / _  ___ |  _, _/__ |/ / _  /___  ____/ /_  /       _  _, _/_  /___  / /___  / /_/ /_  /_/ /_  /___   )";
	H::gotoxy(10,13);  H::setcolor(1); cout << R"(/____/ /_____/  /_/  |_\____/  /_/ /_/      /_/ /_/  /_/  |_/_/ |_| _____/  /_____/  /____/ /_/        /_/ |_| /_____/  \____/  \____/ /_____/ /_____/   )";
	//
	H::HLine(7,15,167,5,219);
	H::VLine(73,15,3,7,202);
	H::VLine(103,15,3,7,202);
	
	H::drawBoxDoubleLineWithBG(63,19,50,1,179);
	
	
	//out
	H::drawBoxDoubleLineWithBG(5,23,171,16,213);
	//
	H::drawBoxDoubleLineWithBG(9,24,163,1,232);
	H::HLine(6,23,169,215,174);H::HLine(6,27,169,215,175);
	H::VLine(7,23,3,215,254);H::VLine(175,23,3,215,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,29,1,9,230);
	H::drawBoxDoubleLineWithBG(173,29,1,9,230);
	H::VLine(8,29,9,215,254);H::VLine(174,29,9,215,254);
	
	H::gotoxy(15,25); H::setcolor(232);   
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";


	// === MAIN BORDER OUTLINE === //
//        H::drawBoxDoubleLine(1,1,175,43,3);
////     H::drawBoxSingleLine(3,3,171,41,6);
//        
//        // === FARM HEADER DESIGN === //
//        H::foreColor(2);H::gotoxy(10,5); cout << R"(~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~)";
//        H::foreColor(2);H::gotoxy(10,6); cout << R"(~  ~  ~  ~  ~  WELCOME TO AGRIBLOOM HARVEST MANAGEMENT SYSTEM  ~  ~  ~  ~  ~)";
//        H::foreColor(2);H::gotoxy(10,7); cout << R"(~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~)";
//        
//        // BARN DESIGN (ASCII) - LEFT SIDE
//        H::foreColor(6);H::gotoxy(15,9);   cout << R"(                ___________________                 )";
//        H::foreColor(6);H::gotoxy(15,10);  cout << R"(               /\                 /\                )";
//        H::foreColor(4);H::gotoxy(15,11);  cout << R"(              /  \_______________/  \               )";
//        H::foreColor(4);H::gotoxy(15,12);  cout << R"(             /                       \              )";
//        H::foreColor(12);H::gotoxy(15,13); cout << R"(             |  []   SEARCH BARN   [] |             )";
//        H::foreColor(12);H::gotoxy(15,14); cout << R"(             |      BY ID STOCK       |             )";
//        H::foreColor(4);H::gotoxy(15,15);  cout << R"(             |________________________|             )";
//        
//        // FARM ANIMALS (ASCII) - LEFT SIDE
//        H::foreColor(3);H::gotoxy(5,12); cout << R"(   ___       )";
//        H::foreColor(3);H::gotoxy(5,13); cout << R"(  (o o)      )";
//        H::foreColor(3);H::gotoxy(5,14); cout << R"( \_) (_/     )";
//        H::foreColor(3);H::gotoxy(5,15); cout << R"(   MOO!      )";
//        
//        // FARMHOUSE (ASCII) - LEFT SIDE
//        H::foreColor(6);H::gotoxy(8,17); cout << R"(    /\      )";
//        H::foreColor(6);H::gotoxy(8,18); cout << R"(   /  \     )";
//        H::foreColor(6);H::gotoxy(8,19); cout << R"(  +----+    )";
//        H::foreColor(6);H::gotoxy(8,20); cout << R"(  | [] |    )";
//        H::foreColor(6);H::gotoxy(8,21); cout << R"(  |____|    )";
//        H::foreColor(3);H::gotoxy(8,22); cout << R"(FARMHOUSE   )";
//        
//        // === HOME FARM DESIGN ON RIGHT SIDE === //
//        H::drawBoxDoubleLine(120,8,50,30,14);
//        H::drawBoxSingleLine(122,10,46,26,2);
//        
//        // HOME FARM HEADER
//        H::foreColor(15);H::gotoxy(135,11); cout << R"(*** HOME FARM ***)";
//        H::foreColor(2);H::gotoxy(124,12); cout << R"(==========================================)";
//        
//        // MAIN FARMHOUSE - RIGHT SIDE
//        H::foreColor(6);H::gotoxy(135,14); cout << R"(       /\       )";
//        H::foreColor(6);H::gotoxy(135,15); cout << R"(      /  \      )";
//        H::foreColor(6);H::gotoxy(135,16); cout << R"(     /____\     )";
//        H::foreColor(4);H::gotoxy(135,17); cout << R"(    |      |    )";
//        H::foreColor(4);H::gotoxy(135,18); cout << R"(    | []   |    )";
//        H::foreColor(4);H::gotoxy(135,19); cout << R"(    |   [] |    )";
//        H::foreColor(4);H::gotoxy(135,20); cout << R"(    |______|    )";
//    
//        // STORAGE SHED - RIGHT SIDE
//        H::foreColor(8);H::gotoxy(150,17); cout << R"(   ____   )";
//        H::foreColor(8);H::gotoxy(150,18); cout << R"(  |    |  )";
//        H::foreColor(8);H::gotoxy(150,19); cout << R"(  |[]  |  )";
//        H::foreColor(8);H::gotoxy(150,20); cout << R"(  |____|  )";
//        H::foreColor(8);H::gotoxy(150,21); cout << R"( STORAGE  )";
//        
//        // CHICKEN COOP - RIGHT SIDE
//        H::foreColor(14);H::gotoxy(126,27); cout << R"(   ^^^ CHICKEN COOP ^^^   )";
//        H::foreColor(14);H::gotoxy(126,28); cout << R"(  +---+---+---+---+---+   )";
//        H::foreColor(14);H::gotoxy(126,29); cout << R"(  | o | o | o | o | o |   )";
//        H::foreColor(14);H::gotoxy(126,30); cout << R"(  +---+---+---+---+---+   )";
//        H::foreColor(11);H::gotoxy(126,31); cout << R"(    cluck cluck cluck     )";
//        
//        // WELL - RIGHT SIDE
//        H::foreColor(1);H::gotoxy(155,26); cout << R"(   ___   )";
//        H::foreColor(1);H::gotoxy(155,27); cout << R"(  ( O )  )";
//        H::foreColor(1);H::gotoxy(155,28); cout << R"(  |___|  )";
//        H::foreColor(1);H::gotoxy(155,29); cout << R"(   WELL  )";
//        
//        // PIG PEN - MIDDLE RIGHT
//        H::foreColor(14);H::gotoxy(95,12); cout << R"(  ^..^   )";
//        H::foreColor(14);H::gotoxy(95,13); cout << R"( (____)  )";
//        H::foreColor(14);H::gotoxy(95,14); cout << R"( OINK!   )";
//        
//        // ROOSTER - TOP MIDDLE
//        H::foreColor(11);H::gotoxy(70,8); cout << R"(    ,~.     )";
//        H::foreColor(11);H::gotoxy(70,9); cout << R"(   (  6 .-. )";
//        H::foreColor(11);H::gotoxy(70,10); cout << R"(    \  (   ))";
//        H::foreColor(11);H::gotoxy(70,11); cout << R"( COCK-A-DOO!)";
//        
//        // === DECORATIVE FARM BORDERS === //
//        H::drawBoxSingleLine(15,23,80,12,2);
//        H::drawBoxDoubleLine(18,25,74,8,6);
//        
//        // FENCE DESIGN (ASCII)
//        H::foreColor(130);H::gotoxy(18,24); cout << R"(|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|---|)";
//        H::foreColor(130);H::gotoxy(18,33); cout << R"(|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|)";
//        
//        // CROPS IN FIELD (ASCII)
//        H::foreColor(2);H::gotoxy(22,30); cout << R"( CORN, CARROT, WHEAT, TOMATO, POTATO, BEANS, ONION, GARLIC, PEPPER )";
//        
//        // SEARCH TITLE (ASCII)
//        H::foreColor(14);H::gotoxy(25,26); cout << R"(=====================================)";
//        H::foreColor(12);H::gotoxy(30,27); cout << R"(*** HARVEST ID SEARCH ***)";
//        H::foreColor(14);H::gotoxy(25,28); cout << R"(=====================================)";
//        
//        // TRACTOR (ASCII)
//        H::foreColor(1);H::gotoxy(20,35); cout << R"(      ____[]     )";
//        H::foreColor(1);H::gotoxy(20,36); cout << R"(     (    o o)   )";
//        H::foreColor(1);H::gotoxy(20,37); cout << R"(  ooO--(_)--Ooo  )";
//        H::foreColor(1);H::gotoxy(20,38); cout << R"(  VROOM VROOM!   )";
//        
//        // WINDMILL (ASCII) - MIDDLE LEFT
//        H::foreColor(7);H::gotoxy(50,17); cout << R"(      \  |  /    )";
//        H::foreColor(7);H::gotoxy(50,18); cout << R"(       \ | /     )";
//        H::foreColor(7);H::gotoxy(50,19); cout << R"(    ----[+]----  )";
//        H::foreColor(7);H::gotoxy(50,20); cout << R"(       / | \     )";
//        H::foreColor(7);H::gotoxy(50,21); cout << R"(      /  |  \    )";
//        H::foreColor(7);H::gotoxy(50,22); cout << R"(         |       )";
//        H::foreColor(7);H::gotoxy(50,23); cout << R"(      WINDMILL   )";
//        
//        // === INPUT SECTION === //
//        H::drawBoxDoubleLine(25,39,50,3,11);
//        H::drawBoxSingleLineWithBG(27,40,46,1,240);
        
//        H::setcolor(249);H::gotoxy(27,41); cout << "Enter Harvest ID to Search: H~";
}
void DesignHarvest::DesignHarvestUpdate(){
	//border out
	H::drawBoxSingleLine(2,8,177,36,1);
	//
	H::gotoxy(1,21); H::setcolor(3); cout << "A";
	H::gotoxy(1,22); H::setcolor(3); cout << "G";
	H::gotoxy(1,23); H::setcolor(3); cout << "R";
	H::gotoxy(1,24); H::setcolor(3); cout << "I";
	H::gotoxy(1,25); H::setcolor(3); cout << "B";
	H::gotoxy(1,26); H::setcolor(3); cout << "L";
	H::gotoxy(1,27); H::setcolor(3); cout << "O";
	H::gotoxy(1,28); H::setcolor(3); cout << "O";
	H::gotoxy(1,29); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,21); H::setcolor(3); cout << "A";
	H::gotoxy(179,22); H::setcolor(3); cout << "G";
	H::gotoxy(179,23); H::setcolor(3); cout << "R";
	H::gotoxy(179,24); H::setcolor(3); cout << "I";
	H::gotoxy(179,25); H::setcolor(3); cout << "B";
	H::gotoxy(179,26); H::setcolor(3); cout << "L";
	H::gotoxy(179,27); H::setcolor(3); cout << "O";
	H::gotoxy(179,28); H::setcolor(3); cout << "O";
	H::gotoxy(179,29); H::setcolor(3); cout << "M";
	
	//header view
	H::gotoxy(1,1); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,2); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,3); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";           
	H::gotoxy(1,4); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,5); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";                     
	H::gotoxy(1,6); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,7); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	
	//                                                     
//	H::gotoxy(110,2); H::setcolor(3); cout << R"( _   _ ____  ____    _  _____ _____    ____ ____   ___  ____  )";
//	H::gotoxy(110,3); H::setcolor(3); cout << R"(| | | |  _ \|  _ \  / \|_   _| ____|  / ___|  _ \ / _ \|  _ \ )";
//	H::gotoxy(110,4); H::setcolor(3); cout << R"(| | | | |_) | | | |/ _ \ | | |  _|   | |   | |_) | | | | |_) |)";
//	H::gotoxy(110,5); H::setcolor(3); cout << R"(| |_| |  __/| |_| / ___ \| | | |___  | |___|  _ <| |_| |  __/ )";
//	H::gotoxy(110,6); H::setcolor(3); cout << R"( \___/|_|   |____/_/   \_|_| |_____|  \____|_| \_\\___/|_|    )";

H::gotoxy(27,1); H::setcolor(3); cout << R"(   _   _   ____    ____       _       _____  U _____ u      _   _      _       ____   __     __ U _____ u ____     _____    )";
H::gotoxy(27,2); H::setcolor(3); cout << R"(U |"|u| |U|  _"\ u|  _"\  U  /"\  u  |_ " _| \| ___"|/     |'| |'| U  /"\  uU |  _"\ u\ \   /"/u\| ___"|// __"| u |_ " _|   )";
H::gotoxy(27,3); H::setcolor(3); cout << R"( \| |\| |\| |_) |/| | | |  \/ _ \/     | |    |  _|"      /| |_| |\ \/ _ \/  \| |_) |/ \ \ / //  |  _|" <\___ \/    | |      )";
H::gotoxy(27,4); H::setcolor(3); cout << R"(  | |_| | |  __/ U| |_| |\ / ___ \    /| |\   | |___      U|  _  |u / ___ \   |  _ <   /\ V /_,-.| |___  u___) |   /| |\    )";
H::gotoxy(27,5); H::setcolor(3); cout << R"( <<\___/  |_|     |____/ u/_/   \_\  u |_|U   |_____|      |_| |_| /_/   \_\  |_| \_\ U  \_/-(_/ |_____| |____/>> u |_|U    )";
H::gotoxy(27,6); H::setcolor(3); cout << R"((__) )(   ||>>_    |||_    \\    >>  _// \\_  <<   >>      //   \\  \\    >>  //   \\_  //       <<   >>  )(  (__)_// \\_   )";
H::gotoxy(27,7); H::setcolor(3); cout << R"(    (__) (__)__)  (__)_)  (__)  (__)(__) (__)(__) (__)    (_") ("_)(__)  (__)(__)  (__)(__)     (__) (__)(__)    (__) (__)  )";
                                                               
	H::HLine(6,11,169,2,219);
	
	//BUTTON LEFT
	H::VLine(43,11,3,7,202);
	H::VLine(73,11,3,7,202);
	H::drawBoxDoubleLineWithBG(33,15,50,1,145);
	//BTN RIGHT
	H::VLine(113,11,3,7,202);
	H::VLine(143,11,3,7,202);
	H::drawBoxDoubleLineWithBG(103,15,50,1,145);
//	H::gotoxy(104,16); H::setcolor(151); cout << ": ";
	H::gotoxy(43,16); H::setcolor(151); cout << "ENTER ID YOU WANT TO UPDATE ";

	//out
	H::drawBoxDoubleLineWithBG(5,19,171,8,179);
	//
	H::drawBoxDoubleLineWithBG(9,20,163,1,232);
	H::HLine(6,19,169,183,174);H::HLine(6,23,169,183,175);
	H::VLine(7,19,3,183,254);H::VLine(175,19,3,183,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,25,1,1,230);
	H::drawBoxDoubleLineWithBG(173,25,1,1,230);
	H::VLine(8,25,1,179,254);H::VLine(174,25,1,179,254);
	//
//	H::gotoxy(80,43); H::setcolor(2); cout << "UPDATE SUCCESSFULLY";
//	H::gotoxy(65,44); H::setcolor(5); cout << "PRESS [ENTER] TO UPDATE AGAIN | [ESC] TO GO BACK";
	//header
	
	H::gotoxy(15,21); H::setcolor(232);   
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";
	
	H::gotoxy(4,30); H::setcolor(4); cout << "NEW DATA";
	
	//out
	H::drawBoxDoubleLineWithBG(5,32,171,8,145);
	//
	H::drawBoxDoubleLineWithBG(9,33,163,1,232);
	H::HLine(6,32,169,151,174);H::HLine(6,36,169,151,175);
	H::VLine(7,32,3,151,254);H::VLine(175,32,3,151,254);
//	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,38,1,1,230);
	H::drawBoxDoubleLineWithBG(173,38,1,1,230);
	H::VLine(8,38,1,145,254);H::VLine(174,38,1,145,254);
	
	//header
	H::gotoxy(15,34); H::setcolor(232);   
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";
}
void DesignHarvest::DesignHarvestDelete(){
	//border out
	H::drawBoxSingleLine(2,8,177,33,1);
	//
	H::gotoxy(1,21); H::setcolor(3); cout << "A";
	H::gotoxy(1,22); H::setcolor(3); cout << "G";
	H::gotoxy(1,23); H::setcolor(3); cout << "R";
	H::gotoxy(1,24); H::setcolor(3); cout << "I";
	H::gotoxy(1,25); H::setcolor(3); cout << "B";
	H::gotoxy(1,26); H::setcolor(3); cout << "L";
	H::gotoxy(1,27); H::setcolor(3); cout << "O";
	H::gotoxy(1,28); H::setcolor(3); cout << "O";
	H::gotoxy(1,29); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,21); H::setcolor(3); cout << "A";
	H::gotoxy(179,22); H::setcolor(3); cout << "G";
	H::gotoxy(179,23); H::setcolor(3); cout << "R";
	H::gotoxy(179,24); H::setcolor(3); cout << "I";
	H::gotoxy(179,25); H::setcolor(3); cout << "B";
	H::gotoxy(179,26); H::setcolor(3); cout << "L";
	H::gotoxy(179,27); H::setcolor(3); cout << "O";
	H::gotoxy(179,28); H::setcolor(3); cout << "O";
	H::gotoxy(179,29); H::setcolor(3); cout << "M";
	
	//
	H::gotoxy(1,1); H::setcolor(5); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,2); H::setcolor(5); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,3); H::setcolor(5); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _ )";
	H::gotoxy(1,4); H::setcolor(5); cout << R"(     |       |       |       |       |       |       |       |       |      |       |       |       |       |       |       |       |       |      |       |       |       |        )";
	H::gotoxy(1,5); H::setcolor(5); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,6); H::setcolor(5); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,7); H::setcolor(5); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _| )";
	//
	H::gotoxy(1,43); H::setcolor(5); cout << R"(_|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     )";
	H::gotoxy(1,44); H::setcolor(5); cout << R"( |       |       |       |       |       |       |       |       |     |       |       |       |       |       |       |       |       |     |       |       |       |       |      )";
	H::gotoxy(1,45); H::setcolor(5); cout << R"(    _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_   _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_     _|_    _|_     _|_     _|_     _|_     _| )";
	
	//

//	H::gotoxy(10,2); H::setcolor(3); cout << R"(  ___  ___ _    ___ _____ ___    ___ ___  ___  ___  )";
//	H::gotoxy(10,3); H::setcolor(3); cout << R"( |   \| __| |  | __|_   _| __|  / __| _ \/ _ \| _ \ )";
//	H::gotoxy(10,4); H::setcolor(3); cout << R"( | |) | _|| |__| _|  | | | _|  | (__|   / (_) |  _/ )";
//	H::gotoxy(10,5); H::setcolor(3); cout << R"( |___/|___|____|___| |_| |___|  \___|_|_\\___/|_|   )";


                                                   
	H::drawBoxDoubleLineWithBG(5,10,171,1,179);
	H::HLine(6,11,169,7,219);
	
	//BUTTON LEFT
	H::VLine(43,12,3,7,202);
	H::VLine(73,12,3,7,202);
	H::drawBoxDoubleLineWithBG(33,16,50,1,213);
	//BTN RIGHT
	H::VLine(113,12,3,7,202);
	H::VLine(143,12,3,7,202);
	H::drawBoxDoubleLineWithBG(103,16,50,1,213);
//	H::gotoxy(104,17); H::setcolor(215); cout << ": H~";
	H::gotoxy(43,17); H::setcolor(215); cout << "ENTER ID YOU WANT TO DELETE ";
	
	//out
	H::drawBoxDoubleLineWithBG(5,20,171,8,179);
	//
	H::drawBoxDoubleLineWithBG(9,21,163,1,232);
	H::HLine(6,20,169,183,174);H::HLine(6,24,169,183,175);
	H::VLine(7,20,3,183,254);H::VLine(175,20,3,183,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,26,1,1,230);
	H::drawBoxDoubleLineWithBG(173,26,1,1,230);
	H::VLine(8,26,1,183,254);H::VLine(174,26,1,183,254);
	//header
	H::gotoxy(15,22); H::setcolor(232);   
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";
	
	//
//	H::gotoxy(82,40); H::setcolor(2); cout << "DELETED SUCCESSFULLY";
//	H::gotoxy(65,41); H::setcolor(5); cout << "PRESS [ENTER] TO DELETE AGAIN | [ESC] TO GO BACK";


	H::gotoxy(87,31); H::setcolor(4); cout << R"( ___/-\___)";
	H::gotoxy(87,32); H::setcolor(4); cout << R"(|---------|)";
	H::gotoxy(87,33); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,34); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,35); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,36); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,37); H::setcolor(2); cout << R"( |_______|)";
}
void DesignHarvest::DesignHarvestSort(){
	//border out
	H::drawBoxSingleLine(2,11,177,33,1);
	//
	H::gotoxy(1,24); H::setcolor(3); cout << "A";
	H::gotoxy(1,25); H::setcolor(3); cout << "G";
	H::gotoxy(1,26); H::setcolor(3); cout << "R";
	H::gotoxy(1,27); H::setcolor(3); cout << "I";
	H::gotoxy(1,28); H::setcolor(3); cout << "B";
	H::gotoxy(1,29); H::setcolor(3); cout << "L";
	H::gotoxy(1,30); H::setcolor(3); cout << "O";
	H::gotoxy(1,31); H::setcolor(3); cout << "O";
	H::gotoxy(1,32); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,24); H::setcolor(3); cout << "A";
	H::gotoxy(179,25); H::setcolor(3); cout << "G";
	H::gotoxy(179,26); H::setcolor(3); cout << "R";
	H::gotoxy(179,27); H::setcolor(3); cout << "I";
	H::gotoxy(179,28); H::setcolor(3); cout << "B";
	H::gotoxy(179,29); H::setcolor(3); cout << "L";
	H::gotoxy(179,30); H::setcolor(3); cout << "O";
	H::gotoxy(179,31); H::setcolor(3); cout << "O";
	H::gotoxy(179,32); H::setcolor(3); cout << "M";
	
	//header view
	H::gotoxy(1,1); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,2); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,3); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";           
	H::gotoxy(1,4); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,5); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";                     
	H::gotoxy(1,6); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
//	H::gotoxy(1,7); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	


//	H::gotoxy(63,2); H::setcolor(3); cout << R"(  ___  ___  ___ _____   _____   __  ___   _ _____ ___  )";
//	H::gotoxy(63,3); H::setcolor(3); cout << R"( / __|/ _ \| _ \_   _| | _ ) \ / / |   \ /_\_   _| __| )";
//	H::gotoxy(63,4); H::setcolor(3); cout << R"( \__ \ (_) |   / | |   | _ \\ V /  | |) / _ \| | | _|  )";
//	H::gotoxy(63,5); H::setcolor(3); cout << R"( |___/\___/|_|_\ |_|   |___/ |_|   |___/_/ \_\_| |___| )";
	
	H::gotoxy(53,1); H::setcolor(3); cout << R"( ___    __   ___  _____      _  _   __   ___   _  _  ____  ___  _____ )";
	H::gotoxy(53,2); H::setcolor(3); cout << R"(/  _)  (  ) (   )(_   _)    ( )( ) (  ) (   ) ( )( )(  __)/  _)(_   _))";
	H::gotoxy(53,3); H::setcolor(3); cout << R"(\_"-.  /  \ | O  | | |      | L| | /o \ | O  || || || |_  \_"-.  | |  )";
	H::gotoxy(53,4); H::setcolor(3); cout << R"( __) )( O  )( _ (  ( )      ( __ )( __ )( _ ( ( \/ )(  _)  __) ) ( )  )";
	H::gotoxy(53,5); H::setcolor(3); cout << R"(/___/  \__/ /_\\_| /_\      /_\/_\/_\/_\/_\\_| \__/ /____\/___/  /_\  )";
	
    H::HLine(5,9,170,2,219);                                                   
	H::gotoxy(73,9); H::setcolor(7); cout << "SORT QUANTITY BY ASCENDING";
	
	//out
	H::drawBoxDoubleLineWithBG(5,13,171,29,179);

	//
	H::drawBoxDoubleLineWithBG(9,14,163,1,232);
	H::HLine(6,13,169,183,174);H::HLine(6,17,169,183,175);
	H::VLine(7,13,3,183,254);H::VLine(175,13,3,183,254);

	//header
	H::gotoxy(15,15); H::setcolor(232);  
        cout << left
        	 << setw(20) << "|HARVEST ID|"
             << setw(20) << "|CROP ID|"
             << setw(32) << "|CROP NAME|"
             << setw(25) << "|HARVEST DATE|"
             << setw(20) << "|HARVESRT QTY|"
             << setw(20) << "|REMAINING STOCK|"
			 << "|UNIT PRICE($)|";
	

	H::gotoxy(80,44); H::setcolor(5); cout << "PRESS [ESC] TO GO BACK";
	
	H::gotoxy(5,18); H::setcolor(177); cout << R"( |\__/| )";
	H::gotoxy(5,19); H::setcolor(177); cout << R"( | o,o| )"; 
	H::gotoxy(5,20); H::setcolor(177); cout << R"( =  ^ |= )";
	H::gotoxy(5,21); H::setcolor(180); cout << R"( |meow| )";
	H::gotoxy(5,22); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,23); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,24); H::setcolor(180); cout << R"( | /\ | )";
	H::gotoxy(5,25); H::setcolor(180); cout << R"( |/--\| )";
	H::gotoxy(5,26); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,27); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,28); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,29); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,30); H::setcolor(180); cout << R"( | __ | )";
	H::gotoxy(5,31); H::setcolor(180); cout << R"( |/__ | )";
	H::gotoxy(5,32); H::setcolor(180); cout << R"( |\_| | )";
	H::gotoxy(5,33); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,34); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,35); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,36); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,37); H::setcolor(180); cout << R"( | _  | )";
	H::gotoxy(5,38); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(5,39); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(5,40); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,41); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(5,42); H::setcolor(180); cout << R"(_|____|_ )";
	H::gotoxy(5,43); H::setcolor(180); cout << R"('------' )";
	
	
	H::gotoxy(168,18); H::setcolor(177); cout << R"( |\__/| )";
	H::gotoxy(168,19); H::setcolor(177); cout << R"( |o,o | )"; 
	H::gotoxy(168,20); H::setcolor(177); cout << R"(=| ^  = )";
	H::gotoxy(168,21); H::setcolor(180); cout << R"( |meow| )";
	H::gotoxy(168,22); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,23); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,24); H::setcolor(180); cout << R"( | /\ | )";
	H::gotoxy(168,25); H::setcolor(180); cout << R"( |/--\| )";
	H::gotoxy(168,26); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,27); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,28); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,29); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,30); H::setcolor(180); cout << R"( | __ | )";
	H::gotoxy(168,31); H::setcolor(180); cout << R"( |/__ | )";
	H::gotoxy(168,32); H::setcolor(180); cout << R"( |\_| | )";
	H::gotoxy(168,33); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,34); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,35); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,36); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,37); H::setcolor(180); cout << R"( | _  | )";
	H::gotoxy(168,38); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(168,39); H::setcolor(180); cout << R"( ||_) | )";
	H::gotoxy(168,40); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,41); H::setcolor(180); cout << R"( |    | )";
	H::gotoxy(168,42); H::setcolor(180); cout << R"(_|____|_ )";
	H::gotoxy(168,43); H::setcolor(180); cout << R"('------' )";
}

#endif