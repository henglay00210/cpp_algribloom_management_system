#ifndef __DESIGNPROBLEM__H__
#define __DESIGNPROBLEM__H__
#include "ANTHinsyOOP"
using namespace ANTHinsyOOP;
class DesignManageProblem{
	public : 
		static void ProblemMenu();
		//
		static void AsciiInsertPro();
		static void AsciiViewPro();
		static void AsciiSearchPro();
		static void AsciiUpdatePro();
		static void AsciiDeletePro();
		static void AsciiBackPro();
		//
		static void DesignInsertPro();
		//
		static void DesignViewPro();
		//
		static void DesignSearchPro();
		//
		static void DesignUpdatePro();
		//
		static void DesignDeletePro();
};
void DesignManageProblem::ProblemMenu(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,4);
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
	
	//
	H::HLine(8,3,165,5,219); H::HLine(8,10,165,5,219);
	H::VLine(9,3,7,5,219);H::VLine(10,3,7,5,219);
	H::VLine(172,3,7,5,219);H::VLine(173,3,7,5,219);
	//
	H::VLine(11,3,6,1,219);
	H::VLine(12,4,4,3,219);
	H::VLine(13,5,2,6,219);
	//
	H::VLine(171,3,6,1,219);
	H::VLine(170,4,4,3,219);
	H::VLine(169,5,2,6,219);
	//
	H::HLine(8,2,10,7,248); H::HLine(163,11,10,7,248);
	
	H::gotoxy(18,4); H::setcolor(1);  cout << R"(____________________________________________________  ___   ______  ______________   _______________________________  ________________   _________)";
	H::gotoxy(18,5); H::setcolor(1);  cout << R"(___  __ \__  __ \_  __ \__  __ )__  /___  ____/__   |/  /   ___   |/  /__    |__  | / /__    |_  ____/__  ____/__   |/  /__  ____/__  | / /__  __/)";
	H::gotoxy(18,6); H::setcolor(3);  cout << R"(__  /_/ /_  /_/ /  / / /_  __  |_  / __  __/  __  /|_/ /    __  /|_/ /__  /| |_   |/ /__  /| |  / __ __  __/  __  /|_/ /__  __/  __   |/ /__  / )";  
	H::gotoxy(18,7); H::setcolor(3); cout << R"(_  ____/_  _, _// /_/ /_  /_/ /_  /___  /___  _  /  / /     _  /  / / _  ___ |  /|  / _  ___ / /_/ / _  /___  _  /  / / _  /___  _  /|  / _  /  )";  
	H::gotoxy(18,8); H::setcolor(6); cout << R"(/_/     /_/ |_| \____/ /_____/ /_____/_____/  /_/  /_/      /_/  /_/  /_/  |_/_/ |_/  /_/  |_\____/  /_____/  /_/  /_/  /_____/  /_/ |_/  /_/    )"; 
	
	H::gotoxy(9,44); H::setcolor(4); cout << "[TIPS]"; H::setcolor(6);cout << " : USE ARROW KEY "; H::setcolor(4);cout << "[LEFT]"; H::setcolor(6);cout << " AND ";H::setcolor(4);cout << "[RIGHT]"; H::setcolor(6);cout << " TO MOVE BETWEEN OPTIONS AND ENTER TO SELECT";
	
	H::drawBoxDoubleLine(9,13,163,28,230);
	H::VLine(10,13,28,230,219); H::VLine(172,13,28,230,219);
	H::drawBoxDoubleLine(11,14,159,26,145);
	H::VLine(12,14,26,145,219); H::VLine(170,14,26,145,219);
	
	H::drawBoxDoubleLine(35,18,105,18,247);
	H::VLine(36,18,18,247,219); H::VLine(140,18,18,247,219);
	
	//x
	H::drawBoxDoubleLineWithBG(65,17,45,1,213); H::gotoxy(80,18); H::setcolor(215); cout << "INSERT PROBLEM";
	H::drawBoxDoubleLineWithBG(65,36,45,1,213); H::gotoxy(80,37); H::setcolor(215); cout << "UPDATE PROBLEM";
	//y left
	H::drawBoxDoubleLineWithBG(18,23,35,1,213); H::gotoxy(33,24); H::setcolor(215); cout << "BACK";
	H::drawBoxDoubleLineWithBG(18,30,35,1,213); H::gotoxy(28,31); H::setcolor(215); cout << "DELETE PROBLEM";
	//y right
	H::drawBoxDoubleLineWithBG(123,23,35,1,213); H::gotoxy(135,24); H::setcolor(215); cout << "VIEW PROBLEM";
	H::drawBoxDoubleLineWithBG(123,30,35,1,213); H::gotoxy(134,31); H::setcolor(215); cout << "SEARCH PROBLEM";
	
	//box-middle
	H::drawBoxDoubleLine(65,23,45,8,187);
	H::VLine(66,23,8,3,219); H::VLine(110,23,8,3,219);
	//line
	//X
	H::VLine(87,19,3,7,248);
	H::VLine(87,32,3,7,248);
	//Y left 
	H::HLine(54,24,10,7,248);
	H::HLine(54,31,10,7,248);
	//y right
	H::HLine(111,24,11,7,248);
	H::HLine(111,31,11,7,248);

}
void DesignManageProblem::AsciiUpdatePro(){
	H::gotoxy(70,24); H::setcolor(4); cout << R"()";
	H::gotoxy(70,26); H::setcolor(4); cout << R"(       )";H::setcolor(2); cout << R"(`.oo')";H::setcolor(3); cout << R"(    |)";H::setcolor(2); cout << R"(    `oo.')";
	H::gotoxy(70,27); H::setcolor(4); cout << R"(    ,.  )";H::setcolor(2); cout << R"((`-')";H::setcolor(3); cout << R"(    |)";H::setcolor(2); cout << R"(   `-')  ,.)";
	H::gotoxy(70,28); H::setcolor(4); cout << R"(   '^\`-' )     )";H::setcolor(3); cout << R"(|)";H::setcolor(4); cout << R"(     ( `-'/^`)";
	H::gotoxy(70,29); H::setcolor(4); cout << R"(      c-L'-     )";H::setcolor(3); cout << R"(|)";     H::setcolor(4); cout << R"(     -`_-))";	
}
void DesignManageProblem::AsciiSearchPro(){
	H::gotoxy(80,24); H::setcolor(6); cout << R"(  _          )";H::setcolor(3); cout << R"(_)";
	H::gotoxy(80,25); H::setcolor(6); cout << R"( ('<        )";H::setcolor(3); cout << R"(>'))";
	H::gotoxy(80,26); H::setcolor(6); cout << R"(\(_))";H::setcolor(2); cout << R"(________)";H::setcolor(3); cout << R"(( \)";
	H::gotoxy(80,27); H::setcolor(6); cout << R"( )";H::setcolor(2); cout << R"((___________))";H::setcolor(3); cout << R"(\\)";
	H::gotoxy(80,28); H::setcolor(6); cout << R"(    (     )     )";H::setcolor(3); cout << R"(\)";
	H::gotoxy(80,29); H::setcolor(6); cout << R"(    _|   |_)";
	H::gotoxy(80,30); H::setcolor(6); cout << R"(   (_______))";	
}
void DesignManageProblem::AsciiInsertPro(){
	H::gotoxy(69,26); H::setcolor(3); cout << R"( *     ,_          *   .-.-------.   )"; 
	H::gotoxy(69,27); H::setcolor(3); cout << R"(     __(_\   .        //^\\       \ *)";
	H::gotoxy(69,28); H::setcolor(3); cout << R"(   ~( _ )    ___      \\_//_______/  )";
	H::gotoxy(69,29); H::setcolor(2); cout << R"(^^^ )";H::setcolor(3); cout << R"(// >>)";H::setcolor(2); cout << R"(^^)";H::setcolor(3); cout << R"(,/ _ )~ )";H::setcolor(2); cout << R"(^^)";H::setcolor(3); cout << R"(/[_=/]______])";H::setcolor(2); cout << R"(^^^)";
	H::gotoxy(69,30); H::setcolor(3); cout << R"(          /_/< \\   /_(=/ (o)  (o)	)";
}
void DesignManageProblem::AsciiViewPro(){
	H::gotoxy(70,24); H::setcolor(6); cout << R"(          .=========.%88,)";
	H::gotoxy(70,25); H::setcolor(6); cout << R"(         /_,-.___.-._\88%)";
	H::gotoxy(70,26); H::setcolor(6); cout << R"(       o8| [_]/o\[_] |7')";
	H::gotoxy(70,27); H::setcolor(6); cout << R"(   i=I8%@|____|_|____|I=I=I=i)";
	H::gotoxy(70,28); H::setcolor(6); cout << R"(  |/,*`*,*`**'/ \      ,-'`.\|)";
	H::gotoxy(70,29); H::setcolor(6); cout << R"( |/          /...\   (__.-._)\|)";
	H::gotoxy(70,30); H::setcolor(2); cout << R"( ||||||||||||TTTTT|||||||||||||hjw	)";
}
void DesignManageProblem::AsciiDeletePro(){
	H::gotoxy(75,24); H::setcolor(1); cout << R"(       _,)";
	H::gotoxy(75,25); H::setcolor(1); cout << R"(     ^(o.).__.  DELETE)";
	H::gotoxy(75,26); H::setcolor(1); cout << R"(     /  , o  o))";
	H::gotoxy(75,27); H::setcolor(1); cout << R"(    /    `u-u',._/)";
	H::gotoxy(75,28); H::setcolor(1); cout << R"(   (  _\    \ `|-|)";
	H::gotoxy(75,29); H::setcolor(3); cout << R"(----`.__)------| |-------)";
	H::gotoxy(75,30); H::setcolor(1); cout << R"(               `-' )";	
}
void DesignManageProblem::AsciiBackPro(){
	H::gotoxy(83,26); H::setcolor(4); cout << R"( o___o     K )";	
	H::gotoxy(83,27); H::setcolor(4); cout << R"( (^o^)    C )";	
	H::gotoxy(83,28); H::setcolor(4); cout << R"(o/( )\o  A )";	
	H::gotoxy(83,29); H::setcolor(4); cout << R"(O_.^._O B	)";	
}
//
void DesignManageProblem::DesignInsertPro(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,4);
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
	
	H::gotoxy(8,4); H::setcolor(6); cout << R"(      ,)";
	H::gotoxy(8,5); H::setcolor(6); cout << R"(   \  :  /)";
	H::gotoxy(8,6); H::setcolor(6); cout << R"(`. __/ \__ .')";
	H::gotoxy(8,7); H::setcolor(6); cout << R"(_ _\     /_ _)";
	H::gotoxy(8,8); H::setcolor(6); cout << R"(   /_   _\)";
	H::gotoxy(8,9); H::setcolor(6); cout << R"( .'  \ /  `.)";
	H::gotoxy(8,10); H::setcolor(6); cout << R"(   /  :  \   )"; 
	H::gotoxy(8,11); H::setcolor(6); cout << R"(      ')";
	
	H::gotoxy(162,4); H::setcolor(6); cout << R"(      ,)";
	H::gotoxy(162,5); H::setcolor(6); cout << R"(   \  :  /)";
	H::gotoxy(162,6); H::setcolor(6); cout << R"(`. __/ \__ .')";
	H::gotoxy(162,7); H::setcolor(6); cout << R"(_ _\     /_ _)";
	H::gotoxy(162,8); H::setcolor(6); cout << R"(   /_   _\)";
	H::gotoxy(162,9); H::setcolor(6); cout << R"( .'  \ /  `.)";
	H::gotoxy(162,10); H::setcolor(6); cout << R"(   /  :  \   )"; 
	H::gotoxy(162,11); H::setcolor(6); cout << R"(      ')";
	
	H::drawBoxDoubleLineWithBG(25,3,130,7,247);
	H::drawBoxDoubleLineWithBG(27,4,130,7,187);
	H::drawBoxDoubleLineWithBG(29,5,130,7,136);
	
	H::gotoxy(30,6); H::setcolor(129); cout << R"()";
	
	H::gotoxy(40,7); H::setcolor(129);  cout << R"(____________   _________________________________   ____________________________________________________  ___)";
	H::gotoxy(40,8); H::setcolor(129);  cout << R"(____  _/__  | / /_  ___/__  ____/__  __ \__  __/   ___  __ \__  __ \_  __ \__  __ )__  /___  ____/__   |/  /)";
	H::gotoxy(40,9); H::setcolor(135);  cout << R"( __  / __   |/ /_____ \__  __/  __  /_/ /_  /      __  /_/ /_  /_/ /  / / /_  __  |_  / __  __/  __  /|_/ / )";
	H::gotoxy(40,10); H::setcolor(135); cout << R"(__/ /  _  /|  / ____/ /_  /___  _  _, _/_  /       _  ____/_  _, _// /_/ /_  /_/ /_  /___  /___  _  /  / /  )";
	H::gotoxy(40,11); H::setcolor(130); cout << R"(/___/  /_/ |_/  /____/ /_____/  /_/ |_| /_/        /_/     /_/ |_| \____/ /_____/ /_____/_____/  /_/  /_/   )";
                                                                                                            
    H::HLine(5,15,170,1,220);                                                                                                       
    H::HLine(15,16,150,3,220); 
	
	H::VLine(70,16,3,3,215);
	H::VLine(115,16,3,3,215);
	
	H::VLine(10,19,20,7,219);
	H::VLine(20,19,20,7,219);
	H::HLine(10,20,9,7,220);
	H::HLine(10,24,9,7,220);
	H::HLine(10,28,9,7,220);
	H::HLine(10,32,9,7,220);
	H::HLine(10,36,9,7,220);
	H::HLine(7,39,5,7,219);
	H::HLine(17,39,5,7,219);
	
	H::VLine(160,19,20,7,219);
	H::VLine(170,19,20,7,219);
	H::HLine(160,20,9,7,220);
	H::HLine(160,24,9,7,220);
	H::HLine(160,28,9,7,220);
	H::HLine(160,32,9,7,220);
	H::HLine(160,36,9,7,220);
	H::HLine(157,39,5,7,219);
	H::HLine(167,39,5,7,219);
	
	H::drawBoxDoubleLineWithBG(30,20,120,18,128);
	
	//frame left
	H::HLine(29,20,10,6,219); H::VLine(30,19,4,6,219);H::VLine(31,19,4,6,219);
	H::HLine(29,39,10,6,219); H::VLine(30,35,4,6,219);H::VLine(31,35,4,6,219);
	//frame right
	H::HLine(141,20,10,6,219); H::VLine(151,19,4,6,219);H::VLine(150,19,4,6,219);
	H::HLine(141,39,10,6,219); H::VLine(151,35,4,6,219);H::VLine(150,35,4,6,219);
	//input
	H::drawBoxDoubleLineWithBG(35,24,50,1,247);                                                                                                       
    H::drawBoxDoubleLineWithBG(95,24,50,1,247);
    
	H::drawBoxDoubleLineWithBG(35,29,50,1,247); 
	H::drawBoxDoubleLineWithBG(95,29,50,1,247); 
	
	H::drawBoxDoubleLineWithBG(35,34,50,1,247);                                                                                                       
    H::drawBoxDoubleLineWithBG(95,34,50,1,247);
	
	
	H::gotoxy(36,25); H::setcolor(241); cout << "Problem ID    : ";
	H::gotoxy(96,25); H::setcolor(241); cout << "Crop ID     : ";
	H::gotoxy(36,30); H::setcolor(241); cout << "Crop Name     : ";
	H::gotoxy(96,30); H::setcolor(241); cout << "Description : ";
	H::gotoxy(36,35); H::setcolor(241); cout << "Date Reported : ";
	H::gotoxy(96,35); H::setcolor(241); cout << "Status      : ";                                                                                                        
                                                                                                            
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : DATE FORMAT : DD/MM/YYYY ], EXAMPLE : 01/01/2025";                                                                                                      
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : PRESS ARROW KEYS [UP/DOWN] OR [LEFT/RIGHT] TO NAVIGATE DESCRIPTION/STATUS, PRESS [ENTER] TO SELECT]";
	                                                                                                    
	
	H::gotoxy(2,43); H::setcolor(2); cout << R"(\|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |/ / \|/ \|/   \ || /  \|/   \ |/   \ | //    \  |/   \ \ \| |//)";
	H::gotoxy(2,44); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
	H::gotoxy(2,45); H::setcolor(1); cout << R"(^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^)";
}
void DesignManageProblem::DesignViewPro(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,4);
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
	
	H::drawBoxDoubleLineWithBG(25,3,130,7,247);
	H::drawBoxDoubleLineWithBG(27,4,130,7,187);
	H::drawBoxDoubleLineWithBG(29,5,130,7,136);
	
	H::gotoxy(30,6); H::setcolor(129); cout << R"()";
	
	H::gotoxy(45,7); H::setcolor(132);  cout << R"(___    ____________________       __   ____________________________________________________  ___)";
	H::gotoxy(45,8); H::setcolor(132);  cout << R"(__ |  / /___  _/__  ____/_ |     / /   ___  __ \__  __ \_  __ \__  __ )__  /___  ____/__   |/  /)";
	H::gotoxy(45,9); H::setcolor(132);  cout << R"(__ | / / __  / __  __/  __ | /| / /    __  /_/ /_  /_/ /  / / /_  __  |_  / __  __/  __  /|_/ / )";
	H::gotoxy(45,10); H::setcolor(135); cout << R"(__ |/ / __/ /  _  /___  __ |/ |/ /     _  ____/_  _, _// /_/ /_  /_/ /_  /___  /___  _  /  / /  )";
	H::gotoxy(45,11); H::setcolor(135); cout << R"(_____/  /___/  /_____/  ____/|__/      /_/     /_/ |_| \____/ /_____/ /_____/_____/  /_/  /_/   )";
                                                                                                
	H::gotoxy(4,4); H::setcolor(6); cout << R"(         O)";
	H::gotoxy(4,5); H::setcolor(6); cout << R"(         _)";
	H::gotoxy(4,6); H::setcolor(6); cout << R"(  ---\ _|.|_ /---)";
	H::gotoxy(4,7); H::setcolor(6); cout << R"(   ---|  |  |---)";
	H::gotoxy(4,8); H::setcolor(6); cout << R"(      |_/ \_|)";
	H::gotoxy(4,9); H::setcolor(6); cout << R"(       |   |)";
	H::gotoxy(4,10); H::setcolor(6); cout << R"(       |   |)";
	H::gotoxy(4,11); H::setcolor(6); cout << R"(       |___|)";
	H::gotoxy(4,12); H::setcolor(6); cout << R"(        | |)";
	H::gotoxy(4,13); H::setcolor(6); cout << R"(        / \  )";                                                                                             
                                                                                                
	H::gotoxy(160,4); H::setcolor(6); cout << R"(         O)";
	H::gotoxy(160,5); H::setcolor(6); cout << R"(         _)";
	H::gotoxy(160,6); H::setcolor(6); cout << R"(  ---\ _|.|_ /---)";
	H::gotoxy(160,7); H::setcolor(6); cout << R"(   ---|  |  |---)";
	H::gotoxy(160,8); H::setcolor(6); cout << R"(      |_/ \_|)";
	H::gotoxy(160,9); H::setcolor(6); cout << R"(       |   |)";
	H::gotoxy(160,10); H::setcolor(6); cout << R"(       |   |)";
	H::gotoxy(160,11); H::setcolor(6); cout << R"(       |___|)";
	H::gotoxy(160,12); H::setcolor(6); cout << R"(        | |)";
	H::gotoxy(160,13); H::setcolor(6); cout << R"(        / \  )";                                                                                                
                                                                                                
    H::HLine(5,15,170,7,220);
	H::HLine(5,19,170,7,223);  
	H::VLine(7,14,5,7,219);   
	H::VLine(174,14,5,7,219);  
	
	H::gotoxy(15,17); H::setcolor(6);
	cout << left
	<< setw(25) << "| PROBLEM ID |"
	<< setw(25) << "| CROP ID |"
	<< setw(28) << "| CROP NAME |"
	<< setw(32) << "| DESCRIPTION |"
	<< setw(30) << "| DATE REPORTED |"
	<< "| STATUS |"; 
	
	H::drawBoxDoubleLineWithBG(6,21,168,19,230);
	
	H::drawBoxDoubleLineWithBG(7,22,1,17,247);
	H::drawBoxDoubleLineWithBG(172,22,1,17,247);
 	
	H::VLine(8,21,19,244,235);
	H::VLine(173,21,19,244,235); 
//	H::gotoxy(80,43); H::setcolor(3); cout << "PRESS [ESC] TO GO BACK";
	
	H::gotoxy(1,44); H::setcolor(7); cout << R"(___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_____|___|___|___|___|___|___|___|___|___ )";                       
	H::gotoxy(1,45); H::setcolor(7); cout << R"(_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|___|_|___|___|___|___|___|___|___|___|___|_ )";                                                                        
                                                                                                
}
void DesignManageProblem::DesignSearchPro(){
	//border out
	H::drawBoxSingleLine(2,1,177,39,4);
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
	
	
	H::drawBoxDoubleLineWithBG(25,3,130,7,247);
	H::drawBoxDoubleLineWithBG(27,4,130,7,187);
	H::drawBoxDoubleLineWithBG(29,5,130,7,136);
	
	H::gotoxy(30,6); H::setcolor(129); cout << R"()";
	

	H::gotoxy(40,7); H::setcolor(132);   cout << R"(_____________________________________________  __   ____________________________________________________  ___)";
	H::gotoxy(40,8); H::setcolor(132);   cout << R"(__  ___/__  ____/__    |__  __ \_  ____/__  / / /   ___  __ \__  __ \_  __ \__  __ )__  ____/__  /___   |/  /)";
	H::gotoxy(40,9); H::setcolor(135);   cout << R"(_____ \__  __/  __  /| |_  /_/ /  /    __  /_/ /    __  /_/ /_  /_/ /  / / /_  __  |_  __/  __  / __  /|_/ / )";
	H::gotoxy(40,10); H::setcolor(135);  cout << R"(____/ /_  /___  _  ___ |  _, _// /___  _  __  /     _  ____/_  _, _// /_/ /_  /_/ /_  /___  _  /___  /  / /  )";
	H::gotoxy(40,11); H::setcolor(135);  cout << R"(/____/ /_____/  /_/  |_/_/ |_| \____/  /_/ /_/      /_/     /_/ |_| \____/ /_____/ /_____/  /_____/_/  /_/   )";
                                                                                                             	
	H::gotoxy(4,4);  H::setcolor(3); cout << R"(         ')";
	H::gotoxy(4,5);  H::setcolor(3); cout << R"(      \  ,  /)";
	H::gotoxy(4,6);  H::setcolor(3); cout << R"(  ' ,___/_\___, ')";
	H::gotoxy(4,7);  H::setcolor(3); cout << R"(     \ /o o\ /)";
	H::gotoxy(4,8);  H::setcolor(3); cout << R"( -=   > \_/ <   =-)";
	H::gotoxy(4,9);  H::setcolor(3); cout << R"(     /_\___/_\)";
	H::gotoxy(4,10); H::setcolor(3); cout << R"(  . `   \ /   ` .)";
	H::gotoxy(4,11); H::setcolor(3); cout << R"(      /  `  \)";
	H::gotoxy(4,12); H::setcolor(3); cout << R"(         .)";
	
	H::gotoxy(160,4);  H::setcolor(3); cout << R"(         ')";
	H::gotoxy(160,5);  H::setcolor(3); cout << R"(      \  ,  /)";
	H::gotoxy(160,6);  H::setcolor(3); cout << R"(  ' ,___/_\___, ')";
	H::gotoxy(160,7);  H::setcolor(3); cout << R"(     \ /o o\ /)";
	H::gotoxy(160,8);  H::setcolor(3); cout << R"( -=   > \_/ <   =-)";
	H::gotoxy(160,9);  H::setcolor(3); cout << R"(     /_\___/_\)";
	H::gotoxy(160,10); H::setcolor(3); cout << R"(  . `   \ /   ` .)";
	H::gotoxy(160,11); H::setcolor(3); cout << R"(      /  `  \)";
	H::gotoxy(160,12); H::setcolor(3); cout << R"(         .)";
	
	H::HLine(5,16,170,1,219);
	H::VLine(8,14,3,3,219); H::VLine(9,14,3,3,219);
	H::VLine(172,14,3,3,219); H::VLine(173,14,3,3,219);
	
	H::VLine(73,16,3,7,254);
	H::VLine(103,16,3,7,254);
	
	H::drawBoxDoubleLineWithBG(63,20,50,1,179);
//	H::gotoxy(72,21); H::setcolor(184); cout << "ENTER ID YOU WANT TO SEARCH : ";
	
	//out
	H::drawBoxDoubleLineWithBG(5,25,171,13,247);
	//
	H::drawBoxDoubleLineWithBG(9,26,163,1,248);
	H::HLine(6,25,169,249,174);H::HLine(6,29,169,249,175);
	H::VLine(7,25,3,249,254);H::VLine(175,25,3,249,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,31,1,6,145);
	H::drawBoxDoubleLineWithBG(173,31,1,6,145);
	H::VLine(8,31,6,215,254);H::VLine(174,31,6,215,254);
	//
	H::gotoxy(65,40); H::setcolor(3); cout << "PRESS [ENTER] TO SEARCH AGAIN | [ESC] TO GO BACK";
	//header
	H::gotoxy(15,27); H::setcolor(244);
	cout << left
	<< setw(25) << "| PROBLEM ID |"
	<< setw(25) << "| CROP ID |"
	<< setw(28) << "| CROP NAME |"
	<< setw(32) << "| DESCRIPTION |"
	<< setw(30) << "| DATE REPORTED |"
	<< "| STATUS |"; 

	H::gotoxy(1,42); H::setcolor(1); cout << R"(                      /\     ...o            ...o       /\)";
	H::gotoxy(1,43); H::setcolor(1); cout << R"(               /\    /  \__      /\          /\   _    /  \ )";
	H::gotoxy(1,44); H::setcolor(1); cout << R"(/ # ## # #\#\_/  \  /# ## #\____/  \___    _/  \_/ \__/  _ \_/ #/ ### #\#\)";
	H::gotoxy(1,45); H::setcolor(2); cout << R"(##/\###\###\#\####\/###/#\#####/#/\####\__/###/\\#######/#\#\##/##/#\##/\##)";
	
	H::gotoxy(76,42); H::setcolor(1); cout << R"(                      /\     ...o            ...o       /\)";
	H::gotoxy(76,43); H::setcolor(1); cout << R"(               /\    /  \__      /\          /\   _    /  \ )";
	H::gotoxy(76,44); H::setcolor(1); cout << R"(/ # ## # #\#\_/  \  /# ## #\____/  \___    _/  \_/ \__/  _ \_/ #/ ### #\#\)";
	H::gotoxy(76,45); H::setcolor(2); cout << R"(##/\###\###\#\####\/###/#\#####/#/\####\__/###/\\#######/#\#\##/##/#\##/\##)";
	
	H::gotoxy(151,42); H::setcolor(1); cout << R"(         /\     ...o      )";    
	H::gotoxy(151,43); H::setcolor(1); cout << R"(  /\    /  \__      /\    )"; 
	H::gotoxy(151,44); H::setcolor(1); cout << R"(_/  \  /# ## #\____/  \___)";
	H::gotoxy(151,45); H::setcolor(2); cout << R"(\####\/###/#\#####/#/\####\__/)";	
}
//
void DesignManageProblem::DesignUpdatePro(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,4);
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
	
	H::drawBoxDoubleLineWithBG(25,3,130,7,247);
	H::drawBoxDoubleLineWithBG(27,4,130,7,187);
	H::drawBoxDoubleLineWithBG(29,5,130,7,136);
	
	H::gotoxy(30,6); H::setcolor(129); cout << R"()";
	
	H::gotoxy(40,7); H::setcolor(134);   cout << R"(_____  _________________________________________   ____________________________________________________  ___)";
	H::gotoxy(40,8); H::setcolor(134);   cout << R"(__  / / /__  __ \__  __ \__    |__  __/__  ____/   ___  __ \__  __ \_  __ \__  __ )__  /___  ____/__   |/  /)";
	H::gotoxy(40,9); H::setcolor(134);   cout << R"(_  / / /__  /_/ /_  / / /_  /| |_  /  __  __/      __  /_/ /_  /_/ /  / / /_  __  |_  / __  __/  __  /|_/ / )";
	H::gotoxy(40,10); H::setcolor(132);  cout << R"(/ /_/ / _  ____/_  /_/ /_  ___ |  /   _  /___      _  ____/_  _, _// /_/ /_  /_/ /_  /___  /___  _  /  / /  )";
	H::gotoxy(40,11); H::setcolor(132);  cout << R"(\____/  /_/     /_____/ /_/  |_/_/    /_____/      /_/     /_/ |_| \____/ /_____/ /_____/_____/  /_/  /_/   )";
                                                                                                            
	H::gotoxy(4,5);  H::setcolor(4); cout << R"(    ,-.  )";
	H::gotoxy(4,6);  H::setcolor(4); cout << R"(   (^_^) )";  
	H::gotoxy(4,7);  H::setcolor(4); cout << R"(   /`-'\ )";
	H::gotoxy(4,8);  H::setcolor(3); cout << R"(   U   U )";
	H::gotoxy(4,9);  H::setcolor(3); cout << R"(   |___| )";
    
	H::gotoxy(12,5);  H::setcolor(4); cout << R"(    ,-.  )";
	H::gotoxy(12,6);  H::setcolor(4); cout << R"(   (^_^) )";  
	H::gotoxy(12,7);  H::setcolor(4); cout << R"(   /`-'\ )";
	H::gotoxy(12,8);  H::setcolor(3); cout << R"(   U   U )";
	H::gotoxy(12,9);  H::setcolor(3); cout << R"(   |___| )"; 
	
	H::gotoxy(160,5);  H::setcolor(4); cout << R"(    ,-.  )";
	H::gotoxy(160,6);  H::setcolor(4); cout << R"(   (^_^) )";  
	H::gotoxy(160,7);  H::setcolor(4); cout << R"(   /`-'\ )";
	H::gotoxy(160,8);  H::setcolor(3); cout << R"(   U   U )";
	H::gotoxy(160,9);  H::setcolor(3); cout << R"(   |___| )";
    
	H::gotoxy(168,5);  H::setcolor(4); cout << R"(    ,-.  )";
	H::gotoxy(168,6);  H::setcolor(4); cout << R"(   (^_^) )";  
	H::gotoxy(168,7);  H::setcolor(4); cout << R"(   /`-'\ )";
	H::gotoxy(168,8);  H::setcolor(3); cout << R"(   U   U )";
	H::gotoxy(168,9);  H::setcolor(3); cout << R"(   |___| )";                                                                                                      	

	H::HLine(5,15,170,3,219);
	H::VLine(8,13,3,7,219); H::VLine(9,13,3,7,219);
	H::VLine(172,13,3,7,219); H::VLine(173,13,3,7,219);
	
	//BUTTON LEFT
	H::VLine(43,15,3,7,254);
	H::VLine(73,15,3,7,254);
	H::drawBoxDoubleLineWithBG(33,18,50,1,230);
	//BTN RIGHT
	H::VLine(113,15,3,7,254);
	H::VLine(143,15,3,7,254);
	H::drawBoxDoubleLineWithBG(103,18,50,1,230);
	H::gotoxy(104,19); H::setcolor(232); cout << ": ";
	H::gotoxy(43,19); H::setcolor(232); cout << "ENTER ID YOU WANT TO UPDATE ";

	//out
	H::drawBoxDoubleLineWithBG(5,22,171,8,179);
	//
	H::drawBoxDoubleLineWithBG(9,23,163,1,232);
	H::HLine(6,22,169,183,174);H::HLine(6,26,169,183,175);
	H::VLine(7,22,3,183,254);H::VLine(175,22,3,183,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,28,1,1,230);
	H::drawBoxDoubleLineWithBG(173,28,1,1,230);
	H::VLine(8,28,1,179,254);H::VLine(174,28,1,179,254);
	//
//	H::gotoxy(80,33); H::setcolor(2); cout << "UPDATE SUCCESSFULLY";
//	H::gotoxy(65,34); H::setcolor(5); cout << "PRESS [ENTER] TO UPDATE AGAIN | [ESC] TO GO BACK";
	//header
	H::gotoxy(15,24); H::setcolor(232);
	cout << left
	<< setw(25) << "| PROBLEM ID |"
	<< setw(25) << "| CROP ID |"
	<< setw(28) << "| CROP NAME |"
	<< setw(32) << "| DESCRIPTION |"
	<< setw(30) << "| DATE REPORTED |"
	<< "| STATUS |"; 
	
	H::gotoxy(4,33); H::setcolor(4); cout << "NEW DATA";
	H::gotoxy(4,21); H::setcolor(1); cout << "[ TIPS : PRESS ALL ARROW KEYS TO NAVIGATE DESCRIPTION/STATUS]";
	//out
	H::drawBoxDoubleLineWithBG(5,35,171,8,247);
	//
	H::drawBoxDoubleLineWithBG(9,36,163,1,248);
	H::HLine(6,35,169,249,174);H::HLine(6,39,169,249,175);
	H::VLine(7,35,3,249,254);H::VLine(175,35,3,249,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,41,1,1,145);
	H::drawBoxDoubleLineWithBG(173,41,1,1,145);
	H::VLine(8,41,1,215,254);H::VLine(174,41,1,215,254);
	
	//header
	H::gotoxy(15,37); H::setcolor(244);
	cout << left
	<< setw(25) << "| PROBLEM ID |"
	<< setw(25) << "| CROP ID |"
	<< setw(28) << "| CROP NAME |"
	<< setw(32) << "| DESCRIPTION |"
	<< setw(30) << "| DATE REPORTED |"
	<< "| STATUS |"; 

}
//
void DesignManageProblem::DesignDeletePro(){
	//border out
	H::drawBoxSingleLine(2,1,177,43,4);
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
	
	H::drawBoxDoubleLineWithBG(25,3,130,7,247);
	H::drawBoxDoubleLineWithBG(27,4,130,7,187);
	H::drawBoxDoubleLineWithBG(29,5,130,7,136);
	
	H::gotoxy(30,6); H::setcolor(129); cout << R"()";
	
	H::gotoxy(40,7); H::setcolor(134);   cout << R"(_________________________________________________   ____________________________________________________  ___)";
	H::gotoxy(40,8); H::setcolor(134);   cout << R"(___  __ \__  ____/__  /___  ____/__  __/__  ____/   ___  __ \__  __ \_  __ \__  __ )__  /___  ____/__   |/  /)";
	H::gotoxy(40,9); H::setcolor(134);   cout << R"(__  / / /_  __/  __  / __  __/  __  /  __  __/      __  /_/ /_  /_/ /  / / /_  __  |_  / __  __/  __  /|_/ / )";
	H::gotoxy(40,10); H::setcolor(134);   cout << R"(_  /_/ /_  /___  _  /___  /___  _  /   _  /___      _  ____/_  _, _// /_/ /_  /_/ /_  /___  /___  _  /  / /  )";
	H::gotoxy(40,11); H::setcolor(134);   cout << R"(/_____/ /_____/  /_____/_____/  /_/    /_____/      /_/     /_/ |_| \____/ /_____/ /_____/_____/  /_/  /_/   )";
                                                                                                             
	H::gotoxy(5,4);  H::setcolor(5); cout << R"( __         __)";
	H::gotoxy(5,5);  H::setcolor(5); cout << R"(/  \.-"""-./  \)";
	H::gotoxy(5,6);  H::setcolor(5); cout << R"(\    -   -    /)";
	H::gotoxy(5,7);  H::setcolor(5); cout << R"( |   o   o   |)";
	H::gotoxy(5,8);  H::setcolor(5); cout << R"( \  .-'''-.  /)";
	H::gotoxy(5,9);  H::setcolor(5); cout << R"(  '-\__Y__/-')";
	H::gotoxy(5,10); H::setcolor(5); cout << R"(     `---`   )";                                                                                                        

 	H::gotoxy(162,4);  H::setcolor(5); cout << R"( __         __)";
	H::gotoxy(162,5);  H::setcolor(5); cout << R"(/  \.-"""-./  \)";
	H::gotoxy(162,6);  H::setcolor(5); cout << R"(\    -   -    /)";
	H::gotoxy(162,7);  H::setcolor(5); cout << R"( |   o   o   |)";
	H::gotoxy(162,8);  H::setcolor(5); cout << R"( \  .-'''-.  /)";
	H::gotoxy(162,9);  H::setcolor(5); cout << R"(  '-\__Y__/-')";
	H::gotoxy(162,10); H::setcolor(5); cout << R"(     `---`   )";
                                                                                                     	
	H::HLine(5,15,170,5,219);
	H::VLine(8,13,3,7,219); H::VLine(9,13,3,7,219);
	H::VLine(172,13,3,7,219); H::VLine(173,13,3,7,219);
	
	//BUTTON LEFT
	H::VLine(43,15,3,7,254);
	H::VLine(73,15,3,7,254);
	H::drawBoxDoubleLineWithBG(33,18,50,1,230);
	//BTN RIGHT
	H::VLine(113,15,3,7,254);
	H::VLine(143,15,3,7,254);
	H::drawBoxDoubleLineWithBG(103,18,50,1,230);
//	H::gotoxy(104,19); H::setcolor(232); cout << ": ";
//	H::gotoxy(43,19); H::setcolor(232); cout << "ENTER ID YOU WANT TO DELETE ";

	//out
	H::drawBoxDoubleLineWithBG(5,22,171,8,179);
	//
	H::drawBoxDoubleLineWithBG(9,23,163,1,232);
	H::HLine(6,22,169,183,174);H::HLine(6,26,169,183,175);
	H::VLine(7,22,3,183,254);H::VLine(175,22,3,183,254);
	
	//sorng khang
	H::drawBoxDoubleLineWithBG(7,28,1,1,230);
	H::drawBoxDoubleLineWithBG(173,28,1,1,230);
	H::VLine(8,28,1,179,254);H::VLine(174,28,1,179,254);
	
	//header
	H::gotoxy(15,24); H::setcolor(232);
	cout << left
	<< setw(25) << "| PROBLEM ID |"
	<< setw(25) << "| CROP ID |"
	<< setw(28) << "| CROP NAME |"
	<< setw(32) << "| DESCRIPTION |"
	<< setw(30) << "| DATE REPORTED |"
	<< "| STATUS |"; 
	
	//
//	H::gotoxy(82,42); H::setcolor(2); cout << "DELETED SUCCESSFULLY";
//	H::gotoxy(65,43); H::setcolor(5); cout << "PRESS [ENTER] TO DELETE AGAIN | [ESC] TO GO BACK";

	H::gotoxy(87,34); H::setcolor(4); cout << R"( ___/-\___)";
	H::gotoxy(87,35); H::setcolor(4); cout << R"(|---------|)";
	H::gotoxy(87,36); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,37); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,38); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,39); H::setcolor(2); cout << R"( | | | | |)";
	H::gotoxy(87,40); H::setcolor(2); cout << R"( |_______|)";
	
}


#endif