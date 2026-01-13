#ifndef __DESIGN1__H__
#define __DESIGN1__H__

#include "ANTHinsyOOP"
using namespace ANTHinsyOOP;
class Design1{
	public :
		static void CropMenu();
		//
		static void AsciiInsert();
		static void AsciiView();
		static void AsciiSearch();
		static void AsciiUpdate();
		static void AsciiDelete();
		static void AsciiSort();
		static void AsciiBack();
		//
		static void DesignInsert();
		static void AsciiDesignInsert();
		//
		static void DesignView();
		static void AsciiDesignView();
		//
		static void DesignSearch();
		//
		static void DesignUpdate();
		//
		static void DesignDelete();
		//
		static void DesignSortByHarvest();
};
void Design1::CropMenu(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,1);
	//
	H::gotoxy(1,18); H::setcolor(3); cout << "A";
	H::gotoxy(1,19); H::setcolor(3); cout << "G";
	H::gotoxy(1,20); H::setcolor(3); cout << "R";
	H::gotoxy(1,21); H::setcolor(3); cout << "I";
	H::gotoxy(1,22); H::setcolor(3); cout << "B";
	H::gotoxy(1,23); H::setcolor(3); cout << "L";
	H::gotoxy(1,24); H::setcolor(3); cout << "O";
	H::gotoxy(1,25); H::setcolor(3); cout << "O";
	H::gotoxy(1,26); H::setcolor(3); cout << "M";
	
	H::gotoxy(179,18); H::setcolor(3); cout << "A";
	H::gotoxy(179,19); H::setcolor(3); cout << "G";
	H::gotoxy(179,20); H::setcolor(3); cout << "R";
	H::gotoxy(179,21); H::setcolor(3); cout << "I";
	H::gotoxy(179,22); H::setcolor(3); cout << "B";
	H::gotoxy(179,23); H::setcolor(3); cout << "L";
	H::gotoxy(179,24); H::setcolor(3); cout << "O";
	H::gotoxy(179,25); H::setcolor(3); cout << "O";
	H::gotoxy(179,26); H::setcolor(3); cout << "M";

	//box of Menu
	H::HLine(10,3,44,3,219);H::HLine(10,9,44,3,219);
	H::VLine(9,2,7,3,219);H::VLine(10,2,7,3,219);
	H::VLine(54,2,7,3,219);H::VLine(55,2,7,3,219);
	
	H::gotoxy(20,4); cout << R"( __ __ ___ __  _ _  _ )";
	H::gotoxy(20,5); cout << R"(|  V  | __|  \| | || |)"; 
	H::gotoxy(20,6); cout << R"(| \_/ | _|| | ' | \/ |)"; 
	H::gotoxy(20,7); cout << R"(|_| |_|___|_|\__|\__/ )"; 
	
	//box of crop
	H::HLine(65,3,110,7,219);H::HLine(65,9,110,7,219);
	H::VLine(68,1,9,7,219);H::VLine(69,1,9,7,219);
	H::VLine(172,1,9,7,219);H::VLine(173,1,9,7,219);
	H::gotoxy(66,4); H::setcolor(1); cout << R"()";
	
	H::gotoxy(81,4); H::setcolor(1);  cout << R"(   ___ ___  ___  ___   __  __   _   _  _   _   ___ ___ __  __ ___ _  _ _____ )";  
	H::gotoxy(81,5); H::setcolor(1);  cout << R"(  / __| _ \/ _ \| _ \ |  \/  | /_\ | \| | /_\ / __| __|  \/  | __| \| |_   _|)";
	H::gotoxy(81,6); H::setcolor(1);  cout << R"( | (__|   / (_) |  _/ | |\/| |/ _ \| .` |/ _ \ (_ | _|| |\/| | _|| .` | | |  )";
	H::gotoxy(81,7); H::setcolor(1);  cout << R"(  \___|_|_\\___/|_|   |_|  |_/_/ \_\_|\_/_/ \_\___|___|_|  |_|___|_|\_| |_|  )"; 
    
	//out left
	H::drawBoxDoubleLineWithBG(9,12,45,27,136); 
	
	//in left
//	H::drawBoxDoubleLineWithBG(11,13,41,1,247); H::gotoxy(26,14); H::setcolor(249); cout << "INSERT CROP";
//	H::drawBoxDoubleLineWithBG(11,17,41,1,247); H::gotoxy(27,18); H::setcolor(249); cout << "VIEW CROP";
//	H::drawBoxDoubleLineWithBG(11,21,41,1,247); H::gotoxy(26,22); H::setcolor(249); cout << "SEARCH CROP";
//	H::drawBoxDoubleLineWithBG(11,25,41,1,247); H::gotoxy(26,26); H::setcolor(249); cout << "UPDATE CROP";
//	H::drawBoxDoubleLineWithBG(11,29,41,1,247); H::gotoxy(26,30); H::setcolor(249); cout << "DELETE CROP";
//	H::drawBoxDoubleLineWithBG(11,33,41,1,247); H::gotoxy(25,34); H::setcolor(249); cout << "SORT BY DATE";
//	H::drawBoxDoubleLineWithBG(11,37,41,1,247); H::gotoxy(29,38); H::setcolor(249); cout << "BACK";
	
	//box of out right
	H::HLine(68,12,104,3,219);H::HLine(68,40,104,3,219);
	H::VLine(67,11,29,3,219);H::VLine(68,11,29,3,219);
	H::VLine(172,11,29,3,219);H::VLine(173,11,29,3,219);
	H::gotoxy(70,39); H::setcolor(5); cout << "USE UP DOWN ARROW KEY TO MOVE BETWEEN OPTIONS AND ENTER TO SELECT";
	
	//in right
	Design1::AsciiInsert();

	//grass
	H::gotoxy(2,43); H::setcolor(2); cout << R"(\|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";
	H::gotoxy(2,44); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::gotoxy(2,45); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";

}
void Design1::DesignInsert(){
	//border out
	H::drawBoxSingleLine(2,9,177,33,1);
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
	H::gotoxy(1,1); H::setcolor(6); cout << R"(---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- )";
	H::gotoxy(1,2); H::setcolor(6); cout << R"(\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  )";
	H::gotoxy(1,3); H::setcolor(6); cout << R"( )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  ) )";
	H::gotoxy(1,4); H::setcolor(6); cout << R"((  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )";
	H::gotoxy(1,5); H::setcolor(6); cout << R"( )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  ) )";
	H::gotoxy(1,6); H::setcolor(6); cout << R"((  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )";
	H::gotoxy(1,7); H::setcolor(6); cout << R"( )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  ) )";
	H::gotoxy(1,8); H::setcolor(6); cout << R"(/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  \/  )";
	H::gotoxy(1,9); H::setcolor(6); cout << R"(---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- )";

	H::gotoxy(110,3); H::setcolor(1); cout << R"(  ___ _   _ ____  _____ ____ _____    ____ ____   ___  ____  )"; 
	H::gotoxy(110,4); H::setcolor(1); cout << R"( |_ _| \ | / ___|| ____|  _ \_   _|  / ___|  _ \ / _ \|  _ \ )"; 
	H::gotoxy(110,5); H::setcolor(1); cout << R"(  | ||  \| \___ \|  _| | |_) || |   | |   | |_) | | | | |_) |)";
	H::gotoxy(110,6); H::setcolor(1); cout << R"(  | || |\  |___) | |___|  _ < | |   | |___|  _ <| |_| |  __/ )";
	H::gotoxy(110,7); H::setcolor(1); cout << R"( |___|_| \_|____/|_____|_| \_\|_|    \____|_| \_\\___/|_|    )";
    
	H::gotoxy(5,42); H::setcolor(4); cout << "NOTE : USE ARROW KEYS [UP/DOWN] OR [LEFT/RIGHT] TO NAVIGATE [SEASON] AND [STATUS]. PRESS [ENTER] TO SELECT";                                                       
    //
    H::gotoxy(1,43); H::setcolor(6); cout << R"(---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- )";
	H::gotoxy(1,44); H::setcolor(6); cout << R"(\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  /\  )";
	H::gotoxy(1,45); H::setcolor(6); cout << R"( )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  )(  ) )";                                   

	//
	H::gotoxy(3,13); H::setcolor(5); cout << R"(   { \," )";
	H::gotoxy(3,14); H::setcolor(5); cout << R"(  {_`/ )";
	H::gotoxy(3,15); H::setcolor(5); cout << R"(    ` )";	
	
	H::gotoxy(10,11); H::setcolor(6); cout << R"(   { \," )";
	H::gotoxy(10,12); H::setcolor(6); cout << R"(  {_`/ )";
	H::gotoxy(10,13); H::setcolor(6); cout << R"(    ` )";
	
	//
	H::gotoxy(40,11); H::setcolor(1); cout << R"(   _ " _ )"; 
	H::gotoxy(40,12); H::setcolor(1); cout << R"(  (_\|/_) )"; 
	H::gotoxy(40,13); H::setcolor(1); cout << R"(   (/|\) )";
	
	//
	H::gotoxy(67,11); H::setcolor(3); cout << R"(    \   /  \   /  \   /  \   /  \   / )";
	H::gotoxy(67,12); H::setcolor(4); cout << R"(-----///----///----///----///----///--- )"; 
	H::gotoxy(67,13); H::setcolor(3); cout << R"(    /   \  /   \  /   \  /   \  /   \ )";

	//
	H::gotoxy(120,11); H::setcolor(1); cout << R"(   _ " _ )"; 
	H::gotoxy(120,12); H::setcolor(1); cout << R"(  (_\|/_) )"; 
	H::gotoxy(120,13); H::setcolor(1); cout << R"(   (/|\) )";
	
	//
	H::gotoxy(145,10); H::setcolor(3); cout << R"(     _ )";
	H::gotoxy(145,11); H::setcolor(3); cout << R"(    /_/_      .'''. )";
	H::gotoxy(145,12); H::setcolor(3); cout << R"( =O(_)))) ...'     `. )";
	H::gotoxy(145,13); H::setcolor(3); cout << R"(    \_\              `.    .''' )";
	H::gotoxy(145,14); H::setcolor(3); cout << R"(                       `..' )";
	
	//in-left
	H::HLine(7,16,70,3,219);H::HLine(7,40,70,3,219);
	H::VLine(6,15,25,3,219);H::VLine(7,15,25,3,219);
	H::VLine(78,15,25,3,219);H::VLine(79,15,25,3,219);
	H::drawBoxDoubleLineWithBG(8,17,68,21,230);
	
//	H::gotoxy(28,36); H::setcolor(226); cout << "INSERT DATA SUCCESSFULLY";
//	H::gotoxy(20,38); H::setcolor(229); cout << "PRESS [ENTER] TO CONTINUES | [ESC] TO GO BACK";
	//in right
	H::drawBoxDoubleLineWithBG(85,16,90,23,230);

	//in-input
	H::drawBoxDoubleLineWithBG(88,17,35,1,153); H::gotoxy(88,18); H::setcolor(151); cout << " Crop ID ";
	H::drawBoxDoubleLineWithBG(88,21,35,1,153); H::gotoxy(88,22); H::setcolor(151); cout << " Crop Name ";
	H::drawBoxDoubleLineWithBG(88,25,35,1,153); H::gotoxy(88,26); H::setcolor(151); cout << " Season ";
	H::drawBoxDoubleLineWithBG(88,29,35,1,153); H::gotoxy(88,30); H::setcolor(151); cout << " Planting Date ";
	H::drawBoxDoubleLineWithBG(88,33,35,1,153); H::gotoxy(88,34); H::setcolor(151); cout << " Harvest Date ";
	H::drawBoxDoubleLineWithBG(88,37,35,1,153); H::gotoxy(88,38); H::setcolor(151); cout << " Status ";
	
	H::drawBoxDoubleLineWithBG(138,17,34,1,153); H::gotoxy(138,18); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,21,34,1,153); H::gotoxy(138,22); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,25,34,1,153); H::gotoxy(138,26); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,29,34,1,153); H::gotoxy(138,30); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,33,34,1,153); H::gotoxy(138,34); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,37,34,1,153); H::gotoxy(138,38); H::setcolor(151); cout << ": ";
	
	
	//middle
	H::drawBoxDoubleLineWithBG(130,17,1,21,247);
	H::VLine(131,16,23,245,233);
	
}
void Design1::AsciiDesignInsert(){	
	H::gotoxy(27,21); H::setcolor(229); cout << R"(                         T )";
	H::gotoxy(27,22); H::setcolor(229); cout << R"(                        R )";
	H::gotoxy(27,23); H::setcolor(229); cout << R"(        (()__(()       E )";
	H::gotoxy(27,24); H::setcolor(229); cout << R"(        /       \     S )";
	H::gotoxy(27,25); H::setcolor(229); cout << R"(       ( /    \  \   N )";
	H::gotoxy(27,26); H::setcolor(229); cout << R"(        \ o o    /  I )";
	H::gotoxy(27,27); H::setcolor(229); cout << R"(        (_()_)__/ \ )";
	H::gotoxy(27,28); H::setcolor(229); cout << R"(       / _,==.____ \ )";
	H::gotoxy(27,29); H::setcolor(229); cout << R"(      (   |--|      ) )";
	H::gotoxy(27,30); H::setcolor(229); cout << R"(      /\_.|__|'-.__/\_ )";
	H::gotoxy(27,31); H::setcolor(229); cout << R"(     / (        /     \ )";
	H::gotoxy(27,32); H::setcolor(229); cout << R"(     \  \      (      / )";
	H::gotoxy(27,33); H::setcolor(229); cout << R"(      )  '._____)    / )";
	H::gotoxy(27,34); H::setcolor(229); cout << R"(   (((____.--(((____/	)";
}
void Design1::DesignView(){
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
	
	//header view
	H::gotoxy(1,1); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,2); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,3); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";           
	H::gotoxy(1,4); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,5); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";                     
	H::gotoxy(1,6); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";            
	H::gotoxy(1,7); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	
	//
	H::gotoxy(8,2); H::setcolor(3); cout << R"( __   _____ _____      __   ___ ___  ___  ___  )";
	H::gotoxy(8,3); H::setcolor(3); cout << R"( \ \ / /_ _| __\ \    / /  / __| _ \/ _ \| _ \ )";
	H::gotoxy(8,4); H::setcolor(3); cout << R"(  \ V / | || _| \ \/\/ /  | (__|   / (_) |  _/ )";
	H::gotoxy(8,5); H::setcolor(3); cout << R"(   \_/ |___|___| \_/\_/    \___|_|_\\___/|_|	  )";
	
	//footer
	H::gotoxy(1,43); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";
	H::gotoxy(1,44); H::setcolor(1); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,45); H::setcolor(1); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	
	//out
	H::drawBoxDoubleLineWithBG(5,10,171,29,179);

	//
	H::drawBoxDoubleLineWithBG(9,11,163,1,232);
	H::HLine(6,10,169,183,174);H::HLine(6,14,169,183,175);
	H::VLine(7,10,3,183,254);H::VLine(175,10,3,183,254);

	//header
	H::gotoxy(18,12); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl; 
	
	//note
//	H::gotoxy(80,41); H::setcolor(5); cout << "PRESS [ESC] TO GO BACK";
	Design1::AsciiDesignView();
}
void Design1::AsciiDesignView(){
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

void Design1::DesignSearch(){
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
	H::gotoxy(45,9);   H::setcolor(1); cout << R"(_____________________________________________  __   _______________________________  )";
	H::gotoxy(45,10);  H::setcolor(1); cout << R"(__  ___/__  ____/__    |__  __ \_  ____/__  / / /   __  ____/__  __ \_  __ \__  __ \ )";
	H::gotoxy(45,11);  H::setcolor(6); cout << R"(_____ \__  __/  __  /| |_  /_/ /  /    __  /_/ /    _  /    __  /_/ /  / / /_  /_/ / )";
	H::gotoxy(45,12);  H::setcolor(6); cout << R"(____/ /_  /___  _  ___ |  _, _// /___  _  __  /     / /___  _  _, _// /_/ /_  ____/  )";
	H::gotoxy(45,13);  H::setcolor(1); cout << R"(/____/ /_____/  /_/  |_/_/ |_| \____/  /_/ /_/      \____/  /_/ |_| \____/ /_/       )";
	//
	H::HLine(7,15,167,5,219);
	H::VLine(73,15,3,7,202);
	H::VLine(103,15,3,7,202);
	
	H::drawBoxDoubleLineWithBG(63,19,50,1,179);
//	H::gotoxy(72,20); H::setcolor(232); cout << "ENTER ID YOU WANT TO SEARCH : ";
	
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
	//
//	H::gotoxy(65,41); H::setcolor(3); cout << "PRESS [ENTER] TO SEARCH AGAIN | [ESC] TO GO BACK";
	//header
	H::gotoxy(18,25); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl; 
}
void Design1::DesignUpdate(){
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
	H::gotoxy(110,2); H::setcolor(3); cout << R"( _   _ ____  ____    _  _____ _____    ____ ____   ___  ____  )";
	H::gotoxy(110,3); H::setcolor(3); cout << R"(| | | |  _ \|  _ \  / \|_   _| ____|  / ___|  _ \ / _ \|  _ \ )";
	H::gotoxy(110,4); H::setcolor(3); cout << R"(| | | | |_) | | | |/ _ \ | | |  _|   | |   | |_) | | | | |_) |)";
	H::gotoxy(110,5); H::setcolor(3); cout << R"(| |_| |  __/| |_| / ___ \| | | |___  | |___|  _ <| |_| |  __/ )";
	H::gotoxy(110,6); H::setcolor(3); cout << R"( \___/|_|   |____/_/   \_|_| |_____|  \____|_| \_\\___/|_|    )";
                                                               
	H::HLine(6,11,169,2,219);
	
	//BUTTON LEFT
	H::VLine(43,11,3,7,202);
	H::VLine(73,11,3,7,202);
	H::drawBoxDoubleLineWithBG(33,15,50,1,145);
	//BTN RIGHT
	H::VLine(113,11,3,7,202);
	H::VLine(143,11,3,7,202);
	H::drawBoxDoubleLineWithBG(103,15,50,1,145);
//	H::gotoxy(104,16); H::setcolor(232); cout << ": ";
//	H::gotoxy(43,16); H::setcolor(232); cout << "ENTER ID YOU WANT TO UPDATE ";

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
	H::gotoxy(18,21); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl;
	
	H::gotoxy(4,30); H::setcolor(4); cout << "NEW DATA";
	H::gotoxy(4,31); H::setcolor(1); cout << "NOTE : USE ALL ARROW KEYS TO NAVIGATE [SEASON] AND [STATUS]. PRESS [ENTER] TO SELECT";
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
	H::gotoxy(18,34); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl;
	
}

void Design1::DesignDelete(){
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

	H::gotoxy(10,2); H::setcolor(3); cout << R"(  ___  ___ _    ___ _____ ___    ___ ___  ___  ___  )";
	H::gotoxy(10,3); H::setcolor(3); cout << R"( |   \| __| |  | __|_   _| __|  / __| _ \/ _ \| _ \ )";
	H::gotoxy(10,4); H::setcolor(3); cout << R"( | |) | _|| |__| _|  | | | _|  | (__|   / (_) |  _/ )";
	H::gotoxy(10,5); H::setcolor(3); cout << R"( |___/|___|____|___| |_| |___|  \___|_|_\\___/|_|   )";
                                                   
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
	H::gotoxy(104,17); H::setcolor(215); cout << ": ";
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
	H::gotoxy(18,22); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl;
	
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
void Design1::DesignSortByHarvest(){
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
	H::gotoxy(1,7); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )"; 
	


	H::gotoxy(63,2); H::setcolor(3); cout << R"(  ___  ___  ___ _____   _____   __  ___   _ _____ ___  )";
	H::gotoxy(63,3); H::setcolor(3); cout << R"( / __|/ _ \| _ \_   _| | _ ) \ / / |   \ /_\_   _| __| )";
	H::gotoxy(63,4); H::setcolor(3); cout << R"( \__ \ (_) |   / | |   | _ \\ V /  | |) / _ \| | | _|  )";
	H::gotoxy(63,5); H::setcolor(3); cout << R"( |___/\___/|_|_\ |_|   |___/ |_|   |___/_/ \_\_| |___| )";
	
    H::HLine(5,9,170,2,219);                                                   
	H::gotoxy(73,9); H::setcolor(7); cout << "SORT HARVEST DATE BY DESCENDING";
	
	//out
	H::drawBoxDoubleLineWithBG(5,13,171,29,179);

	//
	H::drawBoxDoubleLineWithBG(9,14,163,1,232);
	H::HLine(6,13,169,183,174);H::HLine(6,17,169,183,175);
	H::VLine(7,13,3,183,254);H::VLine(175,13,3,183,254);

	//header
	H::gotoxy(18,15); H::setcolor(232);
	cout << left 
	<< setw(20) << "| CROP_ID |" 
	<< setw(27) << "| CROP_NAME |" 
	<< setw(24) << "| SEASON |" 
	<< setw(27) << "| PLANTING_DATE |" 
	<< setw(27) << "| HARVEST_DATE |" 
	<< "| STATUS |" << endl; 
	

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

void Design1::AsciiInsert(){
	
	H::gotoxy(100,16); H::setcolor(4); cout << R"(	                 ' )";
	H::gotoxy(100,17); H::setcolor(4); cout << R"(              .      '      . )";
	H::gotoxy(100,18); H::setcolor(4); cout << R"(        .      .     :     .      . )";
	H::gotoxy(100,19); H::setcolor(4); cout << R"(         '.        ______       .' )";
	H::gotoxy(100,20); H::setcolor(4); cout << R"(           '  _.-"`      `"-._ ' )";
	H::gotoxy(100,21); H::setcolor(4); cout << R"(            .'                '. )";      
	H::gotoxy(100,22); H::setcolor(4); cout << R"(     `'--. /        __  _  ___  \ .--'` )";
	H::gotoxy(100,23); H::setcolor(4); cout << R"(          /    /\  /__ |_)  |    \ )";
	H::gotoxy(100,24); H::setcolor(4); cout << R"(         ;    /--\ \_| | \ _|_    ; )";
	H::gotoxy(100,25); H::setcolor(4); cout << R"(    - -- |                        | -- - )";
	H::gotoxy(100,26); H::setcolor(4); cout << R"(         |    )";H::setcolor(3); cout << R"( _. )";H::setcolor(4); cout << R"(                | )";
	H::gotoxy(100,27); H::setcolor(4); cout << R"(         ;    )";H::setcolor(3); cout << R"(/__`A   ,_ )";H::setcolor(4); cout << R"(         ; )";
	H::gotoxy(100,28); H::setcolor(4); cout << R"(     .-'  \   )";H::setcolor(3); cout << R"(|= |;._.}{__  )";H::setcolor(4); cout << R"(     /  '-. )";
	H::gotoxy(100,29); H::setcolor(4); cout << R"(        _.-""-)";H::setcolor(3); cout << R"(|.' # '. `  `.)";H::setcolor(4); cout << R"(-"{}<._ )";
	H::gotoxy(100,30); H::setcolor(4); cout << R"(              )";H::setcolor(3); cout << R"(/ BLOOM \     \)";H::setcolor(4); cout << R"(  x   `" )";
	H::gotoxy(100,31); H::setcolor(4); cout << R"(         ----)";H::setcolor(3); cout << R"(/         \_.-'|)";H::setcolor(4); cout << R"(--X---- )";
	H::gotoxy(100,32); H::setcolor(4); cout << R"(         -=_ )";H::setcolor(3); cout << R"(|         |    |)";H::setcolor(4); cout << R"(- X.  =_ )";
	H::gotoxy(100,33); H::setcolor(4); cout << R"(        - __ )";H::setcolor(3); cout << R"(|_________|_.-'|)";H::setcolor(4); cout << R"(_X-X## )";
	H::gotoxy(100,34); H::setcolor(4); cout << R"(        jgs `)";H::setcolor(3); cout << R"('-._|_|;:;_.-'`)";H::setcolor(4); cout << R"( '::.  `"- )";
	H::gotoxy(100,35); H::setcolor(1); cout << R"(         .:;.      .:.   ::.     '::. )";
}

void Design1::AsciiView(){
	
	H::gotoxy(95,17); H::setcolor(6); cout << R"(                                      . )";
	H::gotoxy(95,18); H::setcolor(6); cout << R"(                                     ... )";
	H::gotoxy(95,19); H::setcolor(6); cout << R"(                                   _....._  )";
	H::gotoxy(95,20); H::setcolor(6); cout << R"(                                .-'  ___  '-. )";
	H::gotoxy(95,21); H::setcolor(6); cout << R"(                                \_.-`. .`-._/ )";
	H::gotoxy(95,22); H::setcolor(2); cout << R"(          __ .--. _              (|\ (_) /|) )";
	H::gotoxy(95,23); H::setcolor(2); cout << R"(       .-;.-"-.-;`_;-,            ( \_=_/ ) )";
	H::gotoxy(95,24); H::setcolor(2); cout << R"(     .(_( `)-;___),-;_),          _(_   _)_ )";
	H::gotoxy(95,25); H::setcolor(2); cout << R"(    (.( `\.-._)-.(   ). )       /` ||'-'|| `\ )";
	H::gotoxy(95,26); H::setcolor(2); cout << R"(  ,(_`'--;.__\  _).;--'`_)  _  /_/ (_>o<_) \_\ )";
	H::gotoxy(95,27); H::setcolor(2); cout << R"( // )`--..__ ``` _( o )'(';,)\_//| || : || |\\ )";
	H::gotoxy(95,28); H::setcolor(2); cout << R"( \;'        `````  `\\   '.\\--' |`"""""""`|// )";
	H::gotoxy(95,29); H::setcolor(2); cout << R"( /                   ':.___//     \___,___/\_( )";
	H::gotoxy(95,30); H::setcolor(2); cout << R"(|                      '---'|      |__|__| )";
	H::gotoxy(95,31); H::setcolor(2); cout << R"(;                           ;      ;""|""; )";
	H::gotoxy(95,32); H::setcolor(2); cout << R"( \                         /       [] | [] )";
	H::gotoxy(95,33); H::setcolor(2); cout << R"(  '.                     .'      .'  / \  '. )";
	H::gotoxy(95,34); H::setcolor(2); cout << R"(    '-,.__         __.,-'        `--'   `--' )";
	H::gotoxy(95,35); H::setcolor(2); cout << R"(     (___/`````````\___) )";

}

void Design1::AsciiSearch(){
	
	H::gotoxy(95,17); H::setcolor(1); cout << R"(                     ______        ? )";
	H::gotoxy(95,18); H::setcolor(1); cout << R"(                   <((((((\\\    ? )";
	H::gotoxy(95,19); H::setcolor(7); cout << R"(                   /      . }\ ? )";
	H::gotoxy(95,20); H::setcolor(7); cout << R"(                   ;--..--._|} )";
	H::gotoxy(95,21); H::setcolor(7); cout << R"((\                '--/\--'  ) )";
	H::gotoxy(95,22); H::setcolor(7); cout << R"( \\                | '-'  :'| )";
	H::gotoxy(95,23); H::setcolor(7); cout << R"(  \\               . -==- .-| )";
	H::gotoxy(95,24); H::setcolor(7); cout << R"(   \\               \.__.'   \--._ )";
	H::gotoxy(95,25); H::setcolor(3); cout << R"(   [\\          __.--|       //  _/'--. )";
	H::gotoxy(95,26); H::setcolor(3); cout << R"(   \ \\       .'-._ ('-----'/ __/      \ )";
	H::gotoxy(95,27); H::setcolor(3); cout << R"(    \ \\     /   __>|      | '--.       | )";
	H::gotoxy(95,28); H::setcolor(3); cout << R"(     \ \\   |   \   |     /    /       / )";
	H::gotoxy(95,29); H::setcolor(3); cout << R"(      \ '\ /     \  |     |  _/       / )";
	H::gotoxy(95,30); H::setcolor(3); cout << R"(       \  \       \ |     | /        / )";
	H::gotoxy(95,31); H::setcolor(3); cout << R"(        \  \      \        / )";	 
	
}

void Design1::AsciiUpdate(){
	H::setcolor(5);
	H::gotoxy(105,14); H::setcolor(7); cout << R"(     .-.            .-. )";
	H::gotoxy(105,15); H::setcolor(7); cout << R"(    /   \          /   \ )";
	H::gotoxy(105,16); H::setcolor(7); cout << R"(   |   _ \        / _   | )";
	H::gotoxy(105,17); H::setcolor(7); cout << R"(   ;  | \ \      / / |  ; )";
	H::gotoxy(105,18); H::setcolor(7); cout << R"(    \  \ \ \_.._/ / /  / )";
	H::gotoxy(105,19); H::setcolor(7); cout << R"(     '. '.;'    ';,' .' )";
	H::gotoxy(105,20); H::setcolor(7); cout << R"(       './ _    _ \.' )";
	H::gotoxy(105,21); H::setcolor(7); cout << R"(       .'  a __ a  '. )"; 
	H::gotoxy(105,22); H::setcolor(7); cout << R"(  '--./ _,   \/   ,_ \.--' )";
	H::gotoxy(105,23); H::setcolor(7); cout << R"( ----|   \   /\   /   |---- )";
	H::gotoxy(105,24); H::setcolor(7); cout << R"(  .--'\   '-'  '-'    /'--. )";
	H::gotoxy(105,25); H::setcolor(7); cout << R"(      _>.__  -- _.-  `; )";
	H::gotoxy(105,26); H::setcolor(7); cout << R"(    .' _     __/     _/ )";
	H::gotoxy(105,27); H::setcolor(7); cout << R"(   /    '.,:".-\    /:, )";
	H::gotoxy(105,28); H::setcolor(7); cout << R"(   |      \.'   `""`'.\\ )";
	H::gotoxy(105,29); H::setcolor(7); cout << R"(    '-,.__/  _   .-.  ;|_ )";
	H::gotoxy(105,30); H::setcolor(7); cout << R"(    /` `)";H::setcolor(5); cout << R"(|| _/ `\/_  \_||)";H::setcolor(7); cout << R"( `\ )";
	H::gotoxy(105,31); H::setcolor(7); cout << R"(   |    )";H::setcolor(5); cout << R"(||/ \-./` \ / ||)";H::setcolor(7); cout << R"(   | )";
	H::gotoxy(105,32); H::setcolor(7); cout << R"(    \   )";H::setcolor(5); cout << R"(||__/__|___|__||)";H::setcolor(7); cout << R"(  / )";
	H::gotoxy(105,33); H::setcolor(7); cout << R"(     \_ )";H::setcolor(5); cout << R"(|_   UPDATE   _|)";H::setcolor(7); cout << R"( / )";
	H::gotoxy(105,34); H::setcolor(7); cout << R"(    .'  \ )";H::setcolor(5); cout << R"(=  _= _ = _= /)";H::setcolor(7); cout << R"(`\ )";
	H::gotoxy(105,35); H::setcolor(7); cout << R"(   /     `-;----=--;--'   \ )";
	H::gotoxy(105,36); H::setcolor(7); cout << R"(   \    _.-'        '.    / )";
	H::gotoxy(105,37); H::setcolor(7); cout << R"(    `""`              `""` )";	
}

void Design1::AsciiDelete(){
	
	H::gotoxy(87,17); H::setcolor(1); cout << R"(                             "! )";
	H::gotoxy(87,18); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H _________________________________ )";
	H::gotoxy(87,19); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H|---------------------------------| )";
	H::gotoxy(87,20); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H|---------------------------------| )";
	H::gotoxy(87,21); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H|------ _  __    _____ __---------| )";
	H::gotoxy(87,22); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H|------| \|_ |  |_  | |_ ---------| )";
	H::gotoxy(87,23); H::setcolor(4); cout << R"(         H|H|H|H|H           )"; H::setcolor(1); cout << R"( H|------|_/|__|__|__ | |__---------| )";
	H::gotoxy(87,24); H::setcolor(4); cout << R"(      ===============        )"; H::setcolor(1); cout << R"( H|---------------------------------| )";
	H::gotoxy(87,25); H::setcolor(7); cout << R"(        /| _   _ |\          )"; H::setcolor(1); cout << R"( H|---------------------------------| )";
	H::gotoxy(87,26); H::setcolor(7); cout << R"(        (| O   O |)          )"; H::setcolor(1); cout << R"( H|---------------------------------| )";
	H::gotoxy(87,27); H::setcolor(7); cout << R"(        /|   U   |\          )"; H::setcolor(1); cout << R"( H----------------------------------- )";
	H::gotoxy(87,28); H::setcolor(7); cout << R"(         |  \=/  |           )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,29); H::setcolor(7); cout << R"(          \_..._/            )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,30); H::setcolor(7); cout << R"(          _|\I/|_            )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,31); H::setcolor(1); cout << R"(  _______/\| H |/\_______    )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,32); H::setcolor(1); cout << R"( /       \ \   / /       \   )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,33); H::setcolor(1); cout << R"(|         \ | | /         |  )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,34); H::setcolor(1); cout << R"(|          ||o||          |  )"; H::setcolor(2); cout << R"( H )";
	H::gotoxy(87,35); H::setcolor(1); cout << R"(|    |     ||o||     |    |  )"; H::setcolor(2); cout << R"( H )";             
	H::gotoxy(87,36); H::setcolor(1); cout << R"(|    |     ||o||     |    |  )"; H::setcolor(2); cout << R"( H	)";
}

void Design1::AsciiSort(){
	H::setcolor(6);
	H::gotoxy(105,23); cout << R"( | | _ | | _ | | _ | | _ | | )";
	H::gotoxy(105,24); cout << R"( )  | | _ | | _ | | _ | |  ( )";
	H::gotoxy(105,25); cout << R"(( 5 )  | | _ | | _ | |  ( 5 ) )";
	H::gotoxy(105,26); cout << R"( \_( 4 )  | | _ | |  ( 4 )_/ )";
	H::gotoxy(105,27); cout << R"(    \_( 3 )  | |  ( 3 )_/ )";
	H::gotoxy(105,28); cout << R"(       \_( 2 ) ( 2 )_/ )";
	H::gotoxy(105,29); cout << R"(          \_( 1 )_/ )";
	H::gotoxy(105,30); cout << R"(             \_/	)";
}

void Design1::AsciiBack(){
	H::gotoxy(110,14); H::setcolor(6); cout << R"(               ____________ )";
	H::gotoxy(110,15); H::setcolor(6); cout << R"(              |            |)";
	H::gotoxy(110,16); H::setcolor(6); cout << R"(              |   BACK...  |)";
	H::gotoxy(110,17); H::setcolor(6); cout << R"(              |____________|)";
	H::gotoxy(110,18); H::setcolor(2); cout << R"(                  /  )";
	H::gotoxy(110,18); H::setcolor(4); cout << R"(     _.-----._ )";
	H::gotoxy(110,19); H::setcolor(4); cout << R"(   _'    '    '_)";
	H::gotoxy(110,20); H::setcolor(7); cout << R"(  '_____________')";
	H::gotoxy(110,21); H::setcolor(7); cout << R"(      | +_+ |)";
	H::gotoxy(110,22); H::setcolor(1); cout << R"(  ==--'_D__,'---==.)";
	H::gotoxy(110,23); H::setcolor(1); cout << R"( /    > \_/ <     |)";
	H::gotoxy(110,24); H::setcolor(1); cout << R"(/  >__\o_| o/     |)";
	H::gotoxy(110,25); H::setcolor(1); cout << R"(|      | |_/    , |)";
	H::gotoxy(110,26); H::setcolor(1); cout << R"(\,_____/_)  o   | |)";
	H::gotoxy(110,27); H::setcolor(1); cout << R"(   |   o '  o   | |)";
	H::gotoxy(110,28); H::setcolor(1); cout << R"(   |   o |  o   |_/|)";
	H::gotoxy(110,29); H::setcolor(1); cout << R"(   '   o |  o   '  |)";
	H::gotoxy(110,30); H::setcolor(1); cout << R"(   |   o |  o   |_/)";
	H::gotoxy(110,31); H::setcolor(1); cout << R"(   |   o |  o   |)))";
	H::gotoxy(110,32); H::setcolor(1); cout << R"(   |     |      |)";
	H::gotoxy(110,33); H::setcolor(1); cout << R"(   |     \      |)";
	H::gotoxy(110,34); H::setcolor(1); cout << R"(   |___o/ \_____|)";
	H::gotoxy(110,35); H::setcolor(4); cout << R"(     |   |   |)";
	H::gotoxy(110,36); H::setcolor(4); cout << R"(   __)  >|<  (__)";
	H::gotoxy(110,37); H::setcolor(4); cout << R"(  (____,_|_,____)  )";
}
#endif