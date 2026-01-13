#ifndef __FILEMANAGEPROBLEM__H__
#define __FILEMANAGEPROBLEM__H__
#include "manageProblem.h"
#include "FileManageCrop.h"
#include "designProblem.h"
fstream filePro;
ManageProblem manageProblem;

class FileManageCropPro{
	public:
		static int FindHighestNumberPro();
		static void InsertPro();
		static void ViewsProInfo();
		static void SearchPro();
		static void UpdatePro();
		static void DeletePro();
};
/////////////////                 body prototype
int FileManageCropPro::FindHighestNumberPro() {
	
	ManageProblem tmp;
	
	ifstream reader(ManageProblem::PRB_PATH, ios::in | ios::binary);
	
	if(!reader.is_open()) return 1000;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tmp, sizeof(ManageProblem)))
		{
			if(tmp.GetProblemAutoId() > hightNumber) hightNumber = tmp.GetProblemAutoId();
		}
		reader.close();
        return hightNumber;
	}
}

void FileManageCropPro::InsertPro() {
    char cropName[30];
    H::foreColor(87); 
    H::gotoxy(70, 9); cout << "SELECT CROP THAT HAS A PROBLEM";
    int cropId = FileManageCrop::SelectCropForProblem(cropName);

    if (cropId == -1) {
        H::foreColor(244);
        H::gotoxy(20, 40); 
        cout << "INSERT PROBLEM CANCELLED!";
        return;
    }

    manageProblem.SetProblemAutoId(FileManageCropPro::FindHighestNumberPro());
    manageProblem.SetCropId(cropId);
    manageProblem.SetCropName(cropName);
    Design::clsAnimation1();
    DesignManageProblem::DesignInsertPro();
    manageProblem.InputCropPro(); 

    filePro.open(ManageProblem::PRB_PATH, ios::out | ios::app | ios::binary);
    if (!filePro) {
        H::foreColor(244);
        H::gotoxy(20, 42);
        cout << "Error: Cannot open problem file!";
        return;
    }
    filePro.write((char*)&manageProblem, sizeof(ManageProblem));
    filePro.close();

    H::foreColor(87);
    H::gotoxy(68, 40);
    cout << "PROBLEM INSERTED SUCCESSFULLY FOR CROP : " << cropName 
         << " (C~" << cropId << ")";
}

void FileManageCropPro::ViewsProInfo()
{
    vector<ManageProblem> vectormanageproblem;
    filePro.open(ManageProblem::PRB_PATH, ios::in | ios::binary);

    if(filePro.fail())
    {
        cout << "\nFile was not found!!!" << endl;
        return;
    }

    while(filePro.read((char*)&manageProblem, sizeof(ManageProblem)))
        vectormanageproblem.push_back(manageProblem);
    
    filePro.close();

    if(vectormanageproblem.empty())
    {
        H::gotoxy(70, 25); H::setcolor(244);
        cout << "NO PROBLEM RECORDS FOUND!";
        H::gotoxy(75, 27); H::setcolor(241);
        cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        return;
    }

    int recordsPerPage = 15;
    int totalPages = (vectormanageproblem.size() + recordsPerPage - 1) / recordsPerPage;
    if (totalPages == 0) totalPages = 1;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        DesignManageProblem::DesignViewPro();
        
        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)vectormanageproblem.size());

        int i = 1;
        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::gotoxy(17, 22 + i++); H::setcolor(233);
            vectormanageproblem[idx].DisplayCropPro();
        }
        H::foreColor(103); H::gotoxy(10, 43);
        cout << "PAGE " << currentPage << " / " << totalPages;
        H::foreColor(6); 
        H::gotoxy(47, 43);
        cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
        
        H::foreColor(1); 
        H::gotoxy(62, 42);
        cout << "<<<<==[LEFT]                            [RIGHT]==>>>>";
        bool waitKey = true;
        while(waitKey && !exitView)
        {
            if(kbhit())
            {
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
}

void FileManageCropPro::SearchPro(){
	vector<ManageProblem> vectormanageproblem;
	filePro.open(ManageProblem::PRB_PATH, ios::in | ios::binary);

	bool isFound = false;

	if (filePro.fail()) {
		H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
	} 
	else {

		while (filePro.read((char*)&manageProblem, sizeof(ManageProblem))) {
			vectormanageproblem.push_back(manageProblem);
		}
		string searchByProID;
		H::gotoxy(68, 21); H::setcolor(184); cout << "ENTER ID YOU WANT TO SEARCH : PRO~"; 
		H::setcolor(180); H::inputUNumber(searchByProID,9);
		int searchProID = stoi(searchByProID);
		int i = 0;
		for (auto& item : vectormanageproblem) {
			if (item.GetProblemAutoId() == searchProID) {
				H::gotoxy(17, 32 + i++); H::setcolor(245);
				item.DisplayCropPro();
				H::setcolor(1);
				isFound = true;
			}
		}
		if (!isFound) {
			H::setcolor(244);
			H::gotoxy(80, 34); cout << "No ID FOUND!!";
		}
	}

	filePro.close();
}
void FileManageCropPro::UpdatePro(){
	bool isFound = false;
    filePro.open(ManageProblem::PRB_PATH, ios::in | ios::out | ios::binary);
    if (!filePro.is_open()) {
        H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
        return;
    }

    string updateByProID;
    H::gotoxy(43,19); H::setcolor(232); cout << "ENTER ID YOU WANT TO UPDATE ";
    H::gotoxy(104,19); H::setcolor(232); cout << ": PRO~"; 
    H::setcursor(1,0);
    H::inputUNumber(updateByProID,9); int updateProID = stoi(updateByProID);
    H::setcursor(0,0);
    while (filePro.read((char*)&manageProblem, sizeof(ManageProblem))) {
        if (manageProblem.GetProblemAutoId() == updateProID) {

            H::gotoxy(17, 29); H::setcolor(183);
            manageProblem.DisplayCropPro();
            H::setcolor(1);
            H::gotoxy(17, 32); H::setcolor(183);
            H::setcursor(1,0);
            manageProblem.EditAllPro();
            H::setcursor(0,0);
            if (!Design::confirmMS(55, 18, "DO YOU REALLY WANT TO SAVE UPDATE?"))
			{
				H::drawBoxSingleLineWithBG(55,18,70,10,247);
				H::drawBoxSingleLineWithBG(55,18,70,1,145);
				H::foreColor(151);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
		        H::foreColor(23); H::gotoxy(80,25); cout << "UPDATE CANCELLED!";
		        H::drawBoxSingleLineWithBG(57,27,11,1,248);
				H::drawBoxSingleLineWithBG(109,27,14,1,248);
				H::foreColor(244);H::gotoxy(58,28);cout << "[ESC]BACK";
				H::foreColor(244);H::gotoxy(110,28);cout << "[ENTER]AGAIN";
		        filePro.clear();
		        filePro.close();
		        return;
		    }
            filePro.seekp(filePro.tellg() - std::streamoff(sizeof(ManageProblem)));
            filePro.write((char*)&manageProblem, sizeof(ManageProblem));

            H::gotoxy(80,33); H::setcolor(2); cout << "UPDATE SUCCESSFULLY";
            isFound = true;
            break;
        }
    }

    if (!isFound) {
        H::gotoxy(83,29); H::setcolor(180); cout << "CROP ID IS INVALID";
    }

    filePro.close();
}
void FileManageCropPro::DeletePro(){
	bool isFound = false;
    filePro.open(ManageProblem::PRB_PATH, ios::in | ios::binary);
    if (!filePro.is_open()) {
        cout << "\nFile was not found!!!" << endl;
        return;
    }
    ofstream outFile("Data/TempFilee.bin", ios::out | ios::binary);
    if (!outFile.is_open()) {
        cout << "\nFailed to create temporary file!" << endl;
        filePro.close();
        return;
    }
    string deleteByProID;
    H::gotoxy(43,19); H::setcolor(232); cout << "ENTER ID YOU WANT TO DELETE ";
    H::setcursor(1,0);
    H::gotoxy(104,19); H::setcolor(232); cout << ": PRO~";H::inputUNumber(deleteByProID,9);
    H::setcursor(0,0);
    int deleteProID = stoi(deleteByProID);

    while (filePro.read((char*)&manageProblem, sizeof(ManageProblem))) {
        if (manageProblem.GetProblemAutoId() == deleteProID) {
            H::gotoxy(20, 27); H::setcolor(183);
            manageProblem.DisplayCropPro();
            H::setcolor(1);
            isFound = true;
            if (Design::confirmMS(55, 29, "DO YOU REALLY WANT TO DELETE THIS CROP?")) 
            {
            	H::drawBoxSingleLineWithBG(55,29,70,10,247);
                H::drawBoxSingleLineWithBG(55,29,70,1,145);
                H::foreColor(151); H::gotoxy(58,30); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,35); cout << "DELETE SUCCESSFULLY!";
                H::drawBoxSingleLineWithBG(57,38,11,1,248);
				H::drawBoxSingleLineWithBG(109,38,14,1,248);
				H::foreColor(244);H::gotoxy(58,39);cout << "[ESC]BACK";
				H::foreColor(244);H::gotoxy(110,39);cout << "[ENTER]AGAIN";
            	
            }
            else 
            {
                outFile.write((char*)&manageProblem, sizeof(ManageProblem));
                H::drawBoxSingleLineWithBG(55,29,70,10,247);
                H::drawBoxSingleLineWithBG(55,29,70,1,145);
                H::foreColor(151); H::gotoxy(58,30); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,35); cout << "OPERATION ABORTED!";
                H::drawBoxSingleLineWithBG(57,38,11,1,248);
				H::drawBoxSingleLineWithBG(109,38,14,1,248);
				H::foreColor(244);H::gotoxy(58,39);cout << "[ESC]BACK";
				H::foreColor(244);H::gotoxy(110,39);cout << "[ENTER]AGAIN";
            }
        } else {
            outFile.write((char*)&manageProblem, sizeof(ManageProblem));
        }
    }

    filePro.close();
    outFile.close();

    if (isFound) {
        remove(ManageProblem::PRB_PATH);
        rename("Data/TempFilee.bin", ManageProblem::PRB_PATH);
    } else {
        remove("Data/TempFilee.bin");
        H::gotoxy(40, 30); H::setcolor(4);
        H::gotoxy(75,42); H::setcolor(4); cout << "ID NOT FOUND, NOTHING WAS DELETED.";
    }
}

#endif
