#ifndef __INC_FILE_EXPENSE_H__
#define __INC_FILE_EXPENSE_H__

#include "expense.h"

fstream fileExp;
Expense ep;
class FileExpense{
	
	public:
		static int FindHighestNumber();
   		static void InsertExpense();
  		static void ViewsExpenseInfo();
   		static void SearchExpense();
  		static void UpdateExpense();
    	static void DeleteExpense();

	
};
int FileExpense::FindHighestNumber() {
	Expense tme;
	
	ifstream reader(Expense::EXPENSE_PATH, ios::in | ios::binary);
	
	if(!reader.is_open()) return 0;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tme, sizeof(Expense)))
		{
			if(tme.GetExpenseAutoId() > hightNumber) hightNumber = tme.GetExpenseAutoId();
		}
		reader.close();
        return hightNumber;
	}
}
void FileExpense::InsertExpense() {
    struct stat st;
    if (stat("Data", &st) != 0) {
        mkdir("Data");
    }
    ep.SetExpenseAutoId(FindHighestNumber());
    ep.InputExpense();
    fileExp.open(Expense::EXPENSE_PATH, ios::out | ios::app | ios::binary);
    fileExp.write((char*)&ep, sizeof(Expense));
    fileExp.close();


}
void FileExpense::ViewsExpenseInfo() {
    fileExp.open(Expense::EXPENSE_PATH, ios::in | ios::binary);
    
    if (fileExp.fail()) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileExp.close();
        return;
    }

    fileExp.seekg(0, ios::end);
    int totalRecords = fileExp.tellg() / sizeof(Expense);
    fileExp.seekg(0, ios::beg);
    
    double grandTotalAmount = 0.0;
    for (int i = 0; i < totalRecords; i++) {
        fileExp.read((char*)&ep, sizeof(Expense));
        grandTotalAmount += ep.GetAmount();
    }
    if (totalRecords == 0) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileExp.close();
        return;
    }

    int recordsPerPage = 10; 
    int totalPages = (totalRecords + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView) {
        
        H::drawBoxSingleLineWithBG(22,23,136,10,179);
        H::foreColor(226); H::gotoxy(50, 5);

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, totalRecords);

        int list = 0;
        fileExp.clear();
        fileExp.seekg(0, ios::beg);
        for (int i = 0; i < endIndex; i++) {
            fileExp.read((char*)&ep, sizeof(Expense));
            if (i >= startIndex) {
                H::setcolor(185);H::gotoxy(25, 24 + list);
                ep.DisplayExpense();
                list++;
            }
        }

        H::drawBoxDoubleLineWithBG(120, 35, 40, 1, 83);
        H::foreColor(87); H::gotoxy(122, 36);
        cout << "TOTAL AMOUNT: $" << fixed << setprecision(2) << grandTotalAmount;
        
        H::foreColor(103); H::gotoxy(15, 35);
        cout << "Page " << currentPage << " / " << totalPages;

        H::foreColor(241); 
        H::gotoxy(45, 36);
        cout << "PRESS ARROW KEYS [LEFT/RIGHT] TO NAVIGATE, [ESC] TO EXIT";
        
        H::foreColor(241); 
        H::gotoxy(60, 35);
        cout << "<<<< [LEFT]     [RIGHT] >>>>";
        bool waitKey = true;
        while(waitKey && !exitView) {
            if(kbhit()) {
                char key = getch();
                if(key == 27) { 
                    exitView = true; 
                    waitKey = false; 
                }
                else if(key == 75 && currentPage > 1) { 
                    currentPage--; 
                    waitKey = false; 
                }
                else if(key == 77 && currentPage < totalPages) { 
                    currentPage++; 
                    waitKey = false; 
                }
            }
        }
    }
    fileExp.close();
}
void FileExpense::SearchExpense() {
    fileExp.open(Expense::EXPENSE_PATH, ios::in | ios::binary);
    if (fileExp.fail()) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileExp.close();
        return;
    }
    
    int searchId;
	string strId;
	bool isfound = false;
	H::setcursor(1,0);
	H::gotoxy(71,10); H::setcolor(181); cout << "ENTER EXPENSE ID TO SEARCI : E~";searchId = stoi(H::inputUNumber(strId, 7));
	H::setcursor(0,0);

    while (fileExp.read((char*)&ep, sizeof(Expense))) 
	{
        if (ep.GetExpenseAutoId() == searchId) 
		{
			H::foreColor(228);H::gotoxy(25,24);
            ep.DisplayExpense();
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
    fileExp.close();
    
}
void FileExpense::UpdateExpense() 
{
    fileExp.open(Expense::EXPENSE_PATH, ios::in | ios::out | ios::binary);
    if (fileExp.fail()) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileExp.close();
        return;
    }
    
    int updateId;
	string strId;
	bool isfound = false;
	H::setcursor(1,0);
	H::gotoxy(71,9); H::setcolor(181); cout << "ENTER EXPENSE ID TO UPDATE : E~";updateId = stoi(H::inputUNumber(strId, 7));
	H::setcursor(0,0);

    while (fileExp.read((char*)&ep, sizeof(Expense))) 
	{
        if (ep.GetExpenseAutoId() == updateId) 
		{
			H::foreColor(236);H::gotoxy(25,22);
            ep.DisplayExpense();
            ep.EditAll_Update();
            if (!Design::confirmMS(55, 18, "DO YOU REALLY WANT TO SAVE UPDATE?"))
			{
				H::drawBoxSingleLineWithBG(55,18,70,10,247);
				H::drawBoxSingleLineWithBG(55,18,70,1,145);
				H::foreColor(151);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
		        H::foreColor(241); H::gotoxy(80,24); cout << "UPDATE CANCELLED!";
		        fileExp.clear();
		        fileExp.close();
		        return;
		    }
            fileExp.seekp((int)fileExp.tellg() - sizeof(Expense));
			fileExp.write((char*)&ep,sizeof(Expense));
			isfound=true;
        }
    }
    if(isfound == false)
	{
		H::drawBoxSingleLineWithBG(55,18,70,10,247);
		H::drawBoxSingleLineWithBG(55,18,70,1,196);
		H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
		H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
	}
	else
	{
		H::drawBoxSingleLineWithBG(55,18,70,10,247);
		H::drawBoxSingleLineWithBG(55,18,70,1,145);
		H::foreColor(151);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
		H::foreColor(241);H::gotoxy(78,24);cout << "UPDATED SUCCESSFULLY!";
	}
	fileExp.close();

}
fstream backupep;
void FileExpense::DeleteExpense() {
    int deleteId;
    string strId;
    bool isfound = false;
    
    H::setcursor(1,0);
    H::gotoxy(71,9); H::setcolor(181); cout << "ENTER EXPENSE ID TO DELETE : E~";
    deleteId = stoi(H::inputUNumber(strId, 7));
    H::setcursor(0,0);

    fileExp.open(Expense::EXPENSE_PATH, ios::in | ios::binary);
    backupep.open("Data/BackupE_data.bin", ios::out | ios::binary);
    
    if (fileExp.fail() || backupep.fail()) 
	{
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        if(fileExp.is_open()) fileExp.close();
        if(backupep.is_open()) backupep.close();
        return;
    }
    Expense ep;
    bool recordDeleted = false;

    while (fileExp.read((char*)&ep, sizeof(Expense))) 
    {
        if (ep.GetExpenseAutoId() == deleteId) 
        {
            isfound = true;
            H::foreColor(180);H::gotoxy(25,23);
            ep.DisplayExpense();
            
            if (Design::confirmMS(55, 24, "DO YOU REALLY WANT TO DELETE THIS RECORD?"))
            {
                recordDeleted = true;
                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,30); cout << "DELETE EXPENSE SUCCESSFULLY!";
            }
            else
            {
                backupep.write((char*)&ep, sizeof(Expense));
                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(77,30); cout << "OPERATION ABORTED!";
            }
        }
        else
        {
            backupep.write((char*)&ep, sizeof(Expense));
        }
    }

    if(!isfound)
    {
        H::drawBoxSingleLineWithBG(55,24,70,10,247);
        H::drawBoxSingleLineWithBG(55,24,70,1,196);
        H::foreColor(199); H::gotoxy(58,25); cout << "/_\\ !WARNING";
        H::foreColor(244); H::gotoxy(78,30); cout << "THE DATA IS NOT FOUND!";
    }
    fileExp.close();
    backupep.close();
    if (recordDeleted) {
        remove(Expense::EXPENSE_PATH);
        rename("Data/BackupE_data.bin", Expense::EXPENSE_PATH);
    } else {
        remove("Data/BackupE_data.bin");
    }

}

#endif