#ifndef __INC_FILE_USER_H__
#define __INC_FILE_USER_H__

#include"register.h"
fstream fileUser;
User us;
class FileUser
{
	public:
		static int FindHighestNumber();
		static bool IsUsernameExist(const char* username);
		static void Register();
		static bool LoginUser(User& loggedUser);
		static void ChangePassword(User& currentUser);
		static void ChangeInfo(User& currentUser);
		
		
		static void View();
		static void SearchId();
		static void SearchName();
		static string regex_escape(const string& s); 
		static void Update();
		static void Delete();
};
int FileUser::FindHighestNumber()
{
	User tmu;
	
	ifstream reader(User::USER_PATH, ios::in | ios::binary);
	
	if(!reader.is_open()) return 0;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tmu, sizeof(User)))
		{
			if(tmu.GetAutoId() > hightNumber) hightNumber = tmu.GetAutoId();
		}
		reader.close();
        return hightNumber;
	}
}
bool FileUser::IsUsernameExist(const char* username) 
{
    fileUser.open(User::USER_PATH, ios::in | ios::binary);
    if (fileUser.fail()) return false;

    User temp;
    while (fileUser.read((char*)&temp, sizeof(User))) 
    {
        if (strcmp(temp.GetUsername(), username) == 0) 
        {
            fileUser.close();
            return true;
        }
    }
    fileUser.close();
    return false;
}

void FileUser::Register() 
{
	char username[30], password[20], confirmPss[20];
    struct stat st;
    if (stat("Data", &st) != 0) {
        mkdir("Data");
    }
    
    us.SetAutoId(FileUser::FindHighestNumber());
    us.Input();
    h:
    H::setcursor(1, 0);
    H::gotoxy(91,26);H::inputAll(username, 25); us.SetUsername(username);
    if (IsUsernameExist(us.GetUsername())) 
    {
    	H::setcursor(0, 0);
        H::drawBoxSingleLineWithBG(63,33,12,1,131);
	    H::drawBoxSingleLineWithBG(105,33,12,1,131);
	    H::foreColor(244);H::gotoxy(78,34);cout << "USERNAME ALREADY EXIST!";
	    H::foreColor(199);H::gotoxy(64,34);cout << "[ESC]BACK";
	    H::foreColor(199);H::gotoxy(105,34);cout << "[ENTER]AGAIN";H::foreColor(7);
	    
        while(true)
	    {
	        char op=getch();
	        switch(op)
	        {
	            case 13: { 
	                Design::clearText(91,26,27,134);
	                Design::clearText(62,33,56,134);
	                Design::clearText(62,34,56,134);
	                Design::clearText(62,35,56,134);
	                goto h;
	            }
	            case 27: { 
	                H::foreColor(7);
	                Design::clsAnimation1();
	                return;
	            }
	        }
	    }
    }
    H::setcursor(1, 0);
	H::gotoxy(91,28);Design::inputPassword2(password, 15, 91, 28, 134); us.SetPassword(password);
	cAgain:
	H::setcursor(1, 0);
	H::gotoxy(91,30);Design::inputPassword2(confirmPss, 15, 91, 30, 134);
	H::setcursor(0, 0);
	if (strcmp(password, confirmPss) == 0)
	{
		H::foreColor(3);H::gotoxy(81,39);cout << "REGISTER SUCCESSFULLY!";
		H::foreColor(3);H::gotoxy(79,41);cout << "PRESS ANY KEY TO GO BACK";
		getch();
		Design::clsAnimation1();
	}
	else
	{
	    H::drawBoxSingleLineWithBG(63,33,12,1,131);
	    H::drawBoxSingleLineWithBG(105,33,12,1,131);
	    H::foreColor(244);H::gotoxy(81,34);cout << "INCORRECT PASSWORD";
	    H::foreColor(199);H::gotoxy(64,34);cout << "[ESC]BACK";
	    H::foreColor(199);H::gotoxy(105,34);cout << "[ENTER]AGAIN";H::foreColor(7);
	    while(true)
	    {
	        char op=getch();
	        switch(op)
	        {
	            case 13: { 
	                Design::clearText(91,30,27,134);
	                Design::clearText(62,33,56,134);
	                Design::clearText(62,34,56,134);
	                Design::clearText(62,35,56,134);
	                goto cAgain;
	            }
	            case 27: { 
	                H::foreColor(7);
	                Design::clsAnimation1();
	                return;
	            }
	        }
	    }
	}
    fileUser.open(User::USER_PATH, ios::out | ios::app | ios::binary);
    fileUser.write((char*)&us, sizeof(User));
    fileUser.close();
    
}

//void FileUser::Register()
//{
//	struct stat st;
//	if (stat("Data", &st) != 0) 
//	{ 
//		mkdir("Data"); 
//	} 
//	fileUser.open(User::USER_PATH, ios::out | ios::app | ios::binary);
//	us.SetAutoId(FileUser::FindHighestNumber()); 
//	us.Input(); 
//	fileUser.write((char*)&us, sizeof(User)); 
//	fileUser.close(); 
//}


bool FileUser::LoginUser(User& loggedUser)
{
	int tries = 3;
    string username, password;

    Design::clsAnimation4();
    Design::loginAdminBox();
    H::foreColor(6); H::gotoxy(108,18); cout << "USER  ";

    while(tries > 0)
    {
    againUser:
        H::setcursor(1,0);
        H::foreColor(244); H::gotoxy(73,24); H::inputAll(username, 25);
		H::setcursor(0,0);
        fileUser.open(User::USER_PATH, ios::in | ios::binary);
        if(fileUser.fail()) {
            Design::mssDataNotFound();
            H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        	getch();
        	Design::clsAnimation1();
        	fileUser.close();
            return false;
        }

        User temp;
        bool foundUser = false;
        while(fileUser.read((char*)&temp, sizeof(User)))
        {
            if(username == temp.GetUsername())
            {
                foundUser = true;
                break;
            }
        }
        fileUser.close();

        if(foundUser)
        {
        againPass:
            H::setcursor(1,0);
            H::foreColor(244); H::gotoxy(73,30); Design::inputPassword(password, 20);
			H::setcursor(0,0);
            if(password == temp.GetPassword())
            {
            	loggedUser = temp;
                // success
                us = temp; // store logged in user globally
                Design::loading1();
				H::clearBox(84,40,15,2,7);Design::clearText(84,38,10,7);
				H::setcursor(0,0);
				H::foreColor(3);H::gotoxy(81,39);cout << "LOGIN SUCCESSFULLY!";H::delay(500);
				Design::clsAnimation1();
                return true;
            }
            else
            {
                tries--;
                if(tries > 0)
                {
                    H::setcursor(0,0);
                    H::drawBoxSingleLineWithBG(63,33,12,1,131);
                    H::drawBoxSingleLineWithBG(105,33,12,1,131);
                    H::foreColor(244); H::gotoxy(81,34); cout << "INCORRECT PASSWORD";
                    H::foreColor(199); H::gotoxy(64,34); cout << "[ESC]BACK";
                    H::foreColor(199); H::gotoxy(105,34); cout << "[Enter]AGAIN";

                    if(tries==1)
                    {
						H::gotoxy(72,36); H::foreColor(3); cout << "YOU HAVE ONLY " << tries << " TIME TO INPUT AGAIN"; 
					}
                    else
                    {
						H::gotoxy(72,36); H::foreColor(3); cout << "YOU HAVE ONLY " << tries << " TIMES TO INPUT AGAIN"; 
					}

                    while(true)
                    {
                        char op=getch();
                        if(op==13) 
						{ 
							Design::clearText(72,36,40,7);
							Design::loginAdminBox();
							H::foreColor(6); H::gotoxy(108,18); cout << "USER  ";
							H::foreColor(244);H::gotoxy(73,24);cout << username;
							goto againPass; 
						
						}
                        if(op==27) 
						{
							H::foreColor(7);
							Design::clsAnimation1();
							return false; 
						}
                    }
                }
                else
                {
                	H::setcursor(0,0);
                    H::foreColor(244); H::gotoxy(81,34); cout << "INCORRECT PASSWORD";
                    for(int j=10;j>=1;j--)
                    {
                        H::gotoxy(76,36); H::foreColor(3); cout << "APP LOCKED! TRY AGAIN IN " << j << "s"; H::delay(1000);
                    	cout << "\b ";H::foreColor(7);
					}
                    tries=3;
                    Design::clearText(72,36,40,7);
                    Design::loginAdminBox();
                    H::foreColor(6); H::gotoxy(108,18); cout << "USER  ";
					H::foreColor(244);H::gotoxy(73,24);cout << username;
                    goto againPass;
                }
            }
        }
        else
        {
            tries--;
            if(tries > 0)
            {
                H::setcursor(0,0);
                H::drawBoxSingleLineWithBG(63,33,12,1,131);
                H::drawBoxSingleLineWithBG(105,33,12,1,131);
                H::foreColor(244); H::gotoxy(81,34); cout << "INCORRECT USERNAME";
                H::foreColor(199); H::gotoxy(64,34); cout << "[ESC]BACK";
                H::foreColor(199); H::gotoxy(105,34); cout << "[Enter]AGAIN";

                if(tries==1)
                    { H::gotoxy(72,36); H::foreColor(3); cout << "YOU HAVE ONLY " << tries << " TIME TO INPUT AGAIN"; }
                else
                    { H::gotoxy(72,36); H::foreColor(3); cout << "YOU HAVE ONLY " << tries << " TIMES TO INPUT AGAIN"; }

                while(true)
                {
                    char op=getch();
                    if(op==13) 
					{ 
						Design::clearText(72,36,40,7);
						Design::loginAdminBox();
						H::foreColor(6); H::gotoxy(108,18); cout << "USER  ";
						goto againUser; 
					}
                    if(op==27) 
					{
						H::foreColor(7);
						Design::clsAnimation1();
						return false; 
					}
                }
            }
            else
            {
            	H::setcursor(0,0);
                H::foreColor(244); H::gotoxy(81,34); cout << "INCORRECT USERNAME";
                for(int j=10;j>=1;j--)
                {
                    H::gotoxy(76,36); H::foreColor(3); cout << "APP LOCKED! TRY AGAIN IN " << j << "s"; H::delay(1000);
                	cout << "\b ";H::foreColor(7);
				}
                tries=3;
                Design::clearText(72,36,40,7);
                Design::loginAdminBox();
                H::foreColor(6); H::gotoxy(108,18); cout << "USER  ";
                goto againUser;
            }
        }
    }
    return false;

}
void FileUser::ChangePassword(User& currentUser)
{
	fileUser.open(User::USER_PATH, ios::in | ios::out | ios::binary);
    if (fileUser.fail()) 
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
    	getch();
    	fileUser.close();
        return;
    }
    else
	{
    	char oldPass[17], newPass[17], confirmPass[17];
	    H::DrawBoxBG(80,20,50,1,87);
		H::DrawBoxBG(80,23,50,1,87);
		H::DrawBoxBG(80,26,50,1,87);
		H::foreColor(87);H::gotoxy(85,21);cout << "ENTER OLD PASSWORD     : ";
		H::foreColor(87);H::gotoxy(85,24);cout << "ENTER NEW PASSWORD     : ";
		H::foreColor(87);H::gotoxy(85,27);cout << "CONFIRM NEW PASSWORD   : ";
		a:
	    H::setcursor(true, 0);
	    H::gotoxy(110,21);Design::inputPassword2(oldPass, 15,110,21,87);
	
	    if (strcmp(currentUser.GetPassword(), oldPass) != 0) 
	    {
	        H::foreColor(199);H::gotoxy(93,30);cout << "INCORRECT OLD PASSWORD!";
			H::drawBoxSingleLineWithBG(80,32,10,1,131);
			H::drawBoxSingleLineWithBG(118,32,12,1,131);
			H::foreColor(199);H::gotoxy(80,33);cout <<"[ESC]BACK ";
			H::foreColor(103);H::gotoxy(118,33);cout <<"[ENTER]AGAIN";
	        H::setcursor(false, 0);
	        char key = getch();
	        if (key == 27) 
	        {
	            fileUser.close();
	            return;
	        }
	        else if (key == 13) 
	        {
	            H::clearBox(80,30,50,5,128);
	            Design::clearText(110,21,15,87);
	            goto a;
	        }
	    }
	    else
		{
			H::setcursor(true, 0);
	    	H::gotoxy(110,24);Design::inputPassword2(newPass, 15, 110,24, 87);
	    	b:
	    	H::gotoxy(110,27);Design::inputPassword2(confirmPass, 15,110,27, 87);
	    	if(strcmp(newPass, confirmPass) != 0)
	    	{
	    		H::foreColor(199);H::gotoxy(93,30);cout << "PASSWORDS DO NOT MATCH!";
				H::drawBoxSingleLineWithBG(80,32,10,1,131);
				H::drawBoxSingleLineWithBG(118,32,12,1,131);
				H::foreColor(199);H::gotoxy(80,33);cout <<"[ESC]BACK ";
				H::foreColor(103);H::gotoxy(118,33);cout <<"[ENTER]AGAIN";
				H::setcursor(false, 0);
				char key = getch();
		        if (key == 27) 
		        {
		            fileUser.close();
		            return;
		        }
		        else if (key == 13) 
		        {
		            H::clearBox(80,30,50,5,128);
		            Design::clearText(110,27,15,87);
		            goto b;
		        }
			}
			else
			{
				if (!Design::confirmMS(55, 18, "DO YOU REALLY WANT TO SAVE CHANGES?"))
				{
			        H::foreColor(23); H::gotoxy(93,36); cout << "CHANGE CANCELLED!";H::delay(2000);
			        fileUser.clear();
			        fileUser.close();
			        return;
			    }
				currentUser.SetPassword(newPass);
			    User temp;
			    fileUser.clear();
			    fileUser.seekg(0, ios::beg);
			    while (fileUser.read((char*)&temp, sizeof(User))) 
			    {
			        if (temp.GetUserId() == currentUser.GetUserId()) 
			        {
						fileUser.seekp((int)fileUser.tellg() - sizeof(User));
			            fileUser.write((char*)&currentUser, sizeof(User));
			            break;
			        }
			    }
			    fileUser.close();
			    H::setcursor(false, 0);
			    H::foreColor(23); H::gotoxy(88,36); cout << "PASSWORD CHANGED SUCCESSFULLY!";
	    		H::foreColor(3);H::gotoxy(75,41);cout << "PRESS ";H::foreColor(4);cout<<"[ESC] ";H::foreColor(3);cout<<"TO GO BACK";
				while(true)
				{
					if(getch() == 27) break;
				}
	    		
			}
		}
	}
    
}
void FileUser::ChangeInfo(User& currentUser)
{
	fileUser.open(User::USER_PATH, ios::in | ios::out | ios::binary);
    if (fileUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
    	getch();
    	
    	fileUser.close();
        return;
    }

    char newName[30], newPhone[17];
    H::DrawBoxBG(80,20,50,1,87);
	H::DrawBoxBG(80,23,50,1,87);
	H::DrawBoxBG(80,26,50,1,87);
	
	H::DrawBoxBG(80,30,50,1,87);
	H::DrawBoxBG(80,33,50,1,87);
	
    H::foreColor(87); H::gotoxy(83,21); cout << "USER ID                : " << currentUser.GetUserId();
    H::foreColor(87); H::gotoxy(83,24); cout << "CURRENT FULL NAME      : " << currentUser.GetFullName();
    H::foreColor(87); H::gotoxy(83,27); cout << "CURRENT TEL            : " << currentUser.GetPhoneNumber();
	
    H::foreColor(87); H::gotoxy(83,31); cout << "ENTER NEW FULL NAME    : ";
    H::foreColor(87); H::gotoxy(83,34); cout << "ENTER NEW PHONE NUMBER : ";
    H::setcursor(true, 0);
	H::gotoxy(108,31);H::inputLetter(newName, 24);
    H::gotoxy(108,34);H::input4Tel(newPhone, 15);
	H::setcursor(false, 0);
	if (!Design::confirmMS(55, 18, "DO YOU REALLY WANT TO SAVE CHANGES?"))
	{
        H::foreColor(23); H::gotoxy(93,36); cout << "CHANGE CANCELLED!";H::delay(2000);
        fileUser.clear();
        fileUser.close();
        return;
    }
    currentUser.SetFullName(newName);
    currentUser.SetPhoneNumber(newPhone);
    User temp;
    fileUser.clear();
    fileUser.seekg(0, ios::beg);
    while (fileUser.read((char*)&temp, sizeof(User)))
    {
        if (temp.GetUserId() == currentUser.GetUserId())
        {
			fileUser.seekp((int)fileUser.tellg() - sizeof(User));
            fileUser.write((char*)&currentUser, sizeof(User));
            break;
        }
    }

    fileUser.close();
    H::setcursor(false, 0);
    H::foreColor(23); H::gotoxy(80,36); cout << "ACCOUNT INFORMATION UPDATED SUCCESSFULLY!";
    H::foreColor(3);H::gotoxy(75,41);cout << "PRESS ";H::foreColor(4);cout<<"[ESC] ";H::foreColor(3);cout<<"TO GO BACK";
	while(true)
	{
		if(getch() == 27) break;
	}
}
void FileUser::View()
{
    fileUser.open(User::USER_PATH, ios::in | ios::binary);
    if(fileUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileUser.close();
        return;
    }

    fileUser.seekg(0, ios::end);
    int totalRecords = fileUser.tellg() / sizeof(User);
    fileUser.seekg(0, ios::beg);

    if(totalRecords == 0)
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileUser.close();
        return;
    }

    int recordsPerPage = 7;
    int totalPages = (totalRecords + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(8, 20, 165, 21, 7);
        User::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, totalRecords);

        int i = 0;
        fileUser.clear();
        fileUser.seekg(startIndex * sizeof(User), ios::beg);

        for(int rec = startIndex; rec < endIndex; rec++)
        {
            if(fileUser.read((char*)&us, sizeof(User)))
            {
                H::drawBoxSingleLineWithBG(20,19+i,140,1,88);
                H::foreColor(87);H::gotoxy(28,20+i);us.Display();
                i += 3;
            }
        }
        H::foreColor(103); H::gotoxy(10, 41);
        cout << "PAGE " << currentPage << " / " << totalPages;

        for(int c=1; c<=15; c++)
        {
            if(c==15) c=1;

            H::foreColor(c+1);
            H::gotoxy(47,41);
            cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
            H::foreColor(c);H::gotoxy(62,40);cout << "<<<<==[LEFT]                            [RIGHT]==>>>>";
            H::delay(200);

            if (kbhit()) 
            {
                char key = getch();
                if(key == 27) { exitView = true; break; }
                if(key == 75 && currentPage > 1) { currentPage--; break; }
                if(key == 77 && currentPage < totalPages) { currentPage++; break; }
            }
        }
    }
    fileUser.close();
}
void FileUser::SearchId()
{
	fileUser.open(User::USER_PATH, ios::in | ios::binary);
	if(fileUser.fail())
	{
		Design::mssDataNotFound();
	}
	else
	{
		int searchId;
		string strId;
		bool isfound = false;
		H::DrawBoxBG(56,9,68,1,17);
		H::DrawBoxBG(60,10,60,1,85);
		H::DrawBoxBG(56,11,68,1,17);
		H::setcursor(1,0);
		H::foreColor(87);H::gotoxy(62,11);cout << "ENTER USER ID TO SEARCH : user~";searchId = stoi(H::inputUNumber(strId, 7));
		H::setcursor(0,0);
		while(fileUser.read((char*)&us, sizeof(User)))
		{
			if(searchId == us.GetUserId())
			{
				User::Header();
				H::drawBoxSingleLineWithBG(20,19,140,1,88);
				H::foreColor(87);H::gotoxy(28,20);us.Display();
				isfound = true;
			}
		}
		if(isfound == false)
		{
			H::drawBoxSingleLineWithBG(55,18,70,10,247);
			H::drawBoxSingleLineWithBG(55,18,70,1,196);
			H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
			H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
			
		}
	}
	fileUser.close();
}
void FileUser::SearchName()
{
	fileUser.open(User::USER_PATH, ios::in | ios::binary);
	if(fileUser.fail())
	{
		Design::mssDataNotFound();
	}
	else
	{
		char searchName[27];
		bool isfound = false;
		int No = 0;
		int i = 0;
		H::DrawBoxBG(56,9,68,1,17);
		H::DrawBoxBG(60,10,60,1,85);
		H::DrawBoxBG(56,11,68,1,17);
		H::setcursor(1,0);
		H::foreColor(87);H::gotoxy(62,11);cout << "ENTER ACCOUNT NAME TO SEARCH : "; H::inputLetter(searchName,25);
		H::setcursor(0,0);

		regex pattern(FileUser::regex_escape(searchName), regex_constants::icase);
		while(fileUser.read((char*)&us, sizeof(User)))
		{
			if(regex_search(us.GetFullName(), pattern))
			{
				if(No == 0)
				{
					User::Header();
				}
				if(i==21)
				{
					i=0;
					for(int j=1; j<=15; j++)
					{
						if(j==15)
						{
							j=1;
						}
						H::foreColor(j+1);H::gotoxy(52,40);cout << ">>>>> PRESS ARROW KEY[RIGHT] FOR GO TO NEXT PAGES AND [ESC] FOR BACK <<<<<";H::delay(300);
						if (kbhit()) 
						{
							char key = getch();
					        if(key == 77)
							{
								H::clearBox(8,19,165,21,7);
								break;
							}
							if(key == 27)
							{
								fileUser.close();
								return;
							}
				    	}
					}
				}
				H::drawBoxSingleLineWithBG(20,19+i,140,1,88);
				H::foreColor(87);H::gotoxy(28,20+i);us.Display();
				++No;
				i+=3;
				isfound = true;
			}	
		}
		if(isfound == false)
		{
			H::drawBoxSingleLineWithBG(55,18,70,10,247);
			H::drawBoxSingleLineWithBG(55,18,70,1,196);
			H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
			H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
			H::drawBoxSingleLineWithBG(57,27,11,1,248);
			H::drawBoxSingleLineWithBG(109,27,14,1,248);
			H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
			H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		}
		if(isfound == true)
		{
			H::drawBoxSingleLineWithBG(57,40,11,1,248);
			H::drawBoxSingleLineWithBG(109,40,14,1,248);
			H::foreColor(244);H::gotoxy(58,41);cout << "[ESC]BACK";
			H::foreColor(244);H::gotoxy(110,41);cout << "[ENTER]AGAIN";
		}

	}
	fileUser.close();
}
string FileUser::regex_escape(const string& s) // support Array of Char & C++ String
{
    static const string metacharacters = R"(\.^$|()[]{}*+?)";
    string escaped;
    escaped.reserve(s.size() * 2); // worst case: every char escaped
    
    for (char c : s) {
        if (metacharacters.find(c) != string::npos) {
            escaped.push_back('\\'); // prepend backslash
        }
        escaped.push_back(c);
    }
    return escaped;
}
void FileUser::Update()
{
	fileUser.open(User::USER_PATH, ios::in | ios::out | ios::binary);
	if(fileUser.fail())
	{
		Design::mssDataNotFound();
	}
	else
	{
		int updateId;
		string strUpdateId;
		bool isfound = false;
		H::DrawBoxBG(56,9,68,1,17);
		H::DrawBoxBG(60,10,60,1,85);
		H::DrawBoxBG(56,11,68,1,17);
		H::setcursor(1,0);
		H::foreColor(87);H::gotoxy(62,11);cout << "ENTER USER ID TO UPDATE : user~";updateId = stoi(H::inputUNumber(strUpdateId, 7));
		H::setcursor(0,0);
		while(fileUser.read((char*)&us, sizeof(User)))
		{
			if(updateId == us.GetUserId())
			{
				H::foreColor(151);H::gotoxy(80,15);cout << "THIS IS OLD DATA!";
				User::Header();
				H::drawBoxSingleLineWithBG(20,19,140,1,88);
				H::foreColor(87);H::gotoxy(28,20);us.Display();
				
				H::foreColor(151);H::gotoxy(78,24);cout << "THIS IS UPDATING DATA!";
				H::drawBoxSingleLineWithBG(20,25,140,1,39);
				H::foreColor(39);H::gotoxy(28,26);
				cout << left 
				<< setw(20) << "USER_ID"
				<< setw(30) << "FULLNAME"
				<< setw(25) << "PHONE_NUMBER"
				<< setw(30) << "USERNAME"
				<< setw(27) << "PASSWORD";
				H::drawBoxSingleLineWithBG(20,28,140,1,88);
				H::foreColor(87);H::gotoxy(28,29);us.Edit();
				if (!Design::confirmMS(55, 31, "DO YOU REALLY WANT TO SAVE EDIT?"))
				{
					H::drawBoxSingleLineWithBG(55,31,70,10,247);
					H::drawBoxSingleLineWithBG(55,31,70,1,145);
					H::foreColor(151);H::gotoxy(58,32);cout << "/_\\ !MESSAGE";
			        H::foreColor(23); H::gotoxy(80,36); cout << "EDIT CANCELLED!";
			        fileUser.clear();
			        fileUser.close();
			        return;
			    }
				fileUser.seekp((int)fileUser.tellg() - sizeof(User));
				fileUser.write((char*)&us,sizeof(User));
				isfound=true;
			}
		}
		if(isfound == false)
		{
			H::drawBoxSingleLineWithBG(55,31,70,10,247);
			H::drawBoxSingleLineWithBG(55,31,70,1,196);
			H::foreColor(199);H::gotoxy(58,32);cout << "/_\\ !WARNING";
			H::foreColor(244);H::gotoxy(78,37);cout << "THE DATA IS NOT FOUND!";
		}
		else
		{
			
			H::drawBoxSingleLineWithBG(55,31,70,10,247);
			H::drawBoxSingleLineWithBG(55,31,70,1,145);
			H::foreColor(151);H::gotoxy(58,32);cout << "/_\\ !MESSAGE";
			H::foreColor(241);H::gotoxy(78,37);cout << "UPDATED SUCCESSFULLY!";
		}
	}
	fileUser.close();
}
fstream backupu;
void FileUser::Delete()
{
	fileUser.open(User::USER_PATH, ios::in | ios::binary);
    backupu.open("Data/Backup_data.bin", ios::out | ios::binary);
    if(fileUser.fail())
    {
        Design::mssDataNotFound();
        fileUser.close();
        return;
    }
    int cancelId;
    string strCancelId;
    bool isfound = false;
    H::DrawBoxBG(56,9,68,1,17);
	H::DrawBoxBG(60,10,60,1,85);
	H::DrawBoxBG(56,11,68,1,17);
    H::setcursor(1,0);
    H::foreColor(87); H::gotoxy(62,11);
    cout << "ENTER USER ID TO DELETE : user~";
    cancelId = stoi(H::inputUNumber(strCancelId, 7));
    H::setcursor(0,0);

    while(fileUser.read((char*)&us, sizeof(User)))
    {
        if(cancelId == us.GetUserId())
        {
            isfound = true;
            User::Header();
            H::drawBoxSingleLineWithBG(20,19,140,1,88);
				H::foreColor(87);H::gotoxy(28,20);us.Display();

            if (Design::confirmMS(55, 24, "DO YOU REALLY WANT TO DELETE THIS ACCOUNT?"))
            {
                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,30); cout << "DELETE USER ACCOUNT SUCCESSFULLY!";

            }
            else
            {
                backupu.write((char*)&us, sizeof(User));

                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(77,30); cout << "OPERATION ABORTED!";
            }
        }
        else
        {
            backupu.write((char*)&us, sizeof(User));
        }
    }

    if(!isfound)
    {
        H::drawBoxSingleLineWithBG(55,24,70,10,247);
        H::drawBoxSingleLineWithBG(55,24,70,1,196);
        H::foreColor(199); H::gotoxy(58,25); cout << "/_\\ !WARNING";
        H::foreColor(244); H::gotoxy(78,30); cout << "THE DATA IS NOT FOUND!";
    }

    fileUser.close();
    backupu.close();

    remove(User::USER_PATH);
    rename("Data/Backup_data.bin", User::USER_PATH);
}


#endif