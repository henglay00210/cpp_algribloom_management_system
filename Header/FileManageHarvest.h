#ifndef __FILEMANAGEHARVEST__H__
#define __FILEMANAGEHARVEST__H__
#include "DesignHarvestStock.h"
#include "ManageHarvestStock.h"
#include "FileManageCrop.h"

fstream fileHarvest;
ManageHarvest manageharvest;

class FileManageHarvest{
	public:
		static int FindHighestHarvestNumber();
		static void InsertHarvest();
		static void ViewsHarvestInfo();
		static void SearchHarvest();
		static void UpdateHarvest();
		static void DeleteHarvest();
		static void SortHarvestQty();
		static int SelectHarvestForSale(char cropName[], double &price);
};
////////////////////// Function Comparator ////////////////////////////

//bool sortByHarvestQty(const ManageHarvest& a, const ManageHarvest& b) {
//    return ConvertDateToInt(a.GetHarvestDate()) > ConvertDateToInt(b.GetHarvestDate());
//}

//                   Body of prototype 
int FileManageHarvest::FindHighestHarvestNumber() {
	
	ManageHarvest tmh;
	
	ifstream reader(ManageHarvest::HARVEST_PATH, ios::in | ios::binary);
	
	if(!reader.is_open()) return 100;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tmh, sizeof(ManageHarvest)))
		{
			if(tmh.GetharvestId() > hightNumber) hightNumber = tmh.GetharvestId();
		}
		reader.close();
        return hightNumber;
	}
}
void FileManageHarvest::InsertHarvest(){
	char cropName[30];
	H::foreColor(87); 
    H::gotoxy(75, 9); cout << "SELECT CROP TO HARVEST";
    int cropId = FileManageCrop::SelectCropForProblem(cropName);
    

    if (cropId == -1) {
        H::foreColor(244);
        H::gotoxy(20, 40); 
        cout << "INSERT HARVEST CANCELLED!";
        return;
    }
    manageharvest.SetharvestId(FileManageHarvest::FindHighestHarvestNumber());
	manageharvest.SetCropId(cropId);
	manageharvest.SetcropName(cropName);
	Design::clsAnimation1();
	DesignHarvest::DesignHarvestInsert();
	manageharvest.InputHarvest();
	fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::out | ios::app | ios::binary);
	fileHarvest.write((char*)&manageharvest, sizeof(ManageHarvest));
	fileHarvest.close();
	H::foreColor(87);H::gotoxy(65, 42);cout << "HARVEST STOCK INSERTED SUCCESSFULLY FOR CROP : " << cropName 
         << " (C~" << cropId << ")";

}
void FileManageHarvest::ViewsHarvestInfo()
{
    vector<ManageHarvest> vectormanageharvest;
    fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::in | ios::binary);
    
    if(fileHarvest.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileHarvest.close();
        return;
    }

    while(fileHarvest.read((char*)&manageharvest, sizeof(ManageHarvest)))
        vectormanageharvest.push_back(manageharvest);
    
    fileHarvest.close();

    if(vectormanageharvest.empty())
    {
        DesignHarvest::DesignHarvestView();
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileHarvest.close();
        return;
    }

    int recordsPerPage = 20;
    int totalPages = (vectormanageharvest.size() + recordsPerPage - 1) / recordsPerPage;
    if (totalPages == 0) totalPages = 1;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
		DesignHarvest::DesignHarvestView();
        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)vectormanageharvest.size());

        int i = 1;
        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::gotoxy(16, 15 + i++); H::setcolor(184);
            vectormanageharvest[idx].DisplayHarvest();
        }

        H::foreColor(87); H::gotoxy(10, 41);
        cout << "PAGE " << currentPage << " / " << totalPages;
        H::gotoxy(26, 41);
        cout << "RECORDS : " << vectormanageharvest.size();
        H::foreColor(6); 
        H::gotoxy(40, 41);
        cout << "<<<<==[LEFT] PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK [RIGHT]==>>>>";
        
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
void FileManageHarvest::SearchHarvest() {
	vector<ManageHarvest> vectormanageharvest;
	fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::in | ios::binary); 

	bool isFound = false;

	if (fileHarvest.fail()) {
		H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
	} 
	else {
		while (fileHarvest.read((char*)&manageharvest, sizeof(ManageHarvest))) {
			vectormanageharvest.push_back(manageharvest);
		}
		string searchByHID;
		H::gotoxy(72,20); H::setcolor(177); cout << "ENTER ID YOU WANT TO SEARCH : H~";
		H::setcursor(1,0);
		H::setcolor(180); H::inputUNumber(searchByHID,9);
		H::setcursor(0,0);

		int searchID = stoi(searchByHID);

		int i = 0;
		for (auto& item : vectormanageharvest) {
			if (item.GetharvestId() == searchID) {
				H::gotoxy(16, 29 + i++); H::setcolor(215);
				item.DisplayHarvest();
				H::setcolor(1);
				isFound = true;
			}
		}

		if (!isFound) {
			H::setcolor(215);
			H::gotoxy(80, 34); cout << "No ID FOUND!!";
		}
	}

	fileHarvest.close();
}

void FileManageHarvest::UpdateHarvest() {
    bool isFound = false;

    fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::in | ios::out | ios::binary);
    if (!fileHarvest.is_open()) {
        H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
        return;
    }

    string updateByHID;
    H::gotoxy(43,16); H::setcolor(151); cout << "ENTER ID YOU WANT TO UPDATE ";
    H::gotoxy(113,16); H::setcolor(151); cout << ": H~"; 
    H::setcursor(1,0);
    H::inputUNumber(updateByHID,9); int updateID = stoi(updateByHID);
    H::setcursor(0,0);

    while (fileHarvest.read((char*)&manageharvest, sizeof(ManageHarvest))) {
        if (manageharvest.GetharvestId() == updateID) {

            H::gotoxy(16, 26); H::setcolor(183);
            manageharvest.DisplayHarvest();
            H::setcolor(1);

            manageharvest.EditAll();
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
		        fileHarvest.clear();
		        fileHarvest.close();
		        return;
		    }
            fileHarvest.seekp(fileHarvest.tellg() - std::streamoff(sizeof(ManageHarvest)));

            fileHarvest.write((char*)&manageharvest, sizeof(ManageHarvest));

            H::gotoxy(80,43); H::setcolor(2); cout << "UPDATE SUCCESSFULLY";
            isFound = true;
            break;
        }
    }

    if (!isFound) {
        H::gotoxy(83,26); H::setcolor(180); cout << "CROP ID IS INVALID";
    }

    fileHarvest.close();
}

void FileManageHarvest::DeleteHarvest() {
    bool isFound = false;

    ifstream inFile(ManageHarvest::HARVEST_PATH, ios::in | ios::binary);
    if (!inFile.is_open()) {
        cout << "\nFile was not found!!!" << endl;
        return;
    }

    ofstream outFile("Data/TempFile.bin", ios::out | ios::binary);
    if (!outFile.is_open()) {
        cout << "\nFailed to create temporary file!" << endl;
        inFile.close();
        return;
    }

    string deleteByHID;
    H::gotoxy(43,17); H::setcolor(215); cout << "ENTER ID YOU WANT TO DELETE ";
    H::gotoxy(104,17); H::setcolor(215); cout << ": H~";
    H::setcursor(1,0);
    H::inputUNumber(deleteByHID,9);
    H::setcursor(0,0);
    int deleteID = stoi(deleteByHID);

    while (inFile.read((char*)&manageharvest, sizeof(ManageHarvest))) {
        if (manageharvest.GetharvestId() == deleteID) 
		{
            H::gotoxy(20, 27); H::setcolor(183);
            manageharvest.DisplayHarvest();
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
                outFile.write((char*)&manageharvest, sizeof(ManageHarvest));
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
            outFile.write((char*)&manageharvest, sizeof(ManageHarvest));
        }
    }

    inFile.close();
    outFile.close();

    if (isFound) {
        remove(ManageHarvest::HARVEST_PATH);
        rename("Data/TempFile.bin", ManageHarvest::HARVEST_PATH);
    } else {
        remove("Data/TempFile.bin");
        H::gotoxy(75,40); H::setcolor(4); cout << "ID NOT FOUND, NOTHING WAS DELETED.";
    }
}

void FileManageHarvest::SortHarvestQty() {
    vector<ManageHarvest> vectormanageharvest;

    fileHarvest.open("Data/HarvestRecords.bin", ios::in | ios::binary);

    if (fileHarvest.fail()) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileHarvest.close();
        return;
    }

    while (fileHarvest.read((char*)&manageharvest, sizeof(ManageHarvest))) {
        vectormanageharvest.push_back(manageharvest);
    }
    fileHarvest.close();

    if (vectormanageharvest.empty()) {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileHarvest.close();
        return;
    }

    sort(vectormanageharvest.begin(), vectormanageharvest.end(),
        [](const ManageHarvest& a, const ManageHarvest& b) {
            return a.GetharvestedQuantity() < b.GetharvestedQuantity();
        }
    );

    int recordsPerPage = 20;
    int totalPages = (vectormanageharvest.size() + recordsPerPage - 1) / recordsPerPage;
    if (totalPages == 0) totalPages = 1;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView) {
        DesignHarvest::DesignHarvestSort();
        
        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)vectormanageharvest.size());

        int i = 1;
        for (int idx = startIndex; idx < endIndex; idx++) {
            H::gotoxy(20, 18 + i++);
            vectormanageharvest[idx].DisplayHarvest();
        }

 		H::foreColor(87); H::gotoxy(10, 44);cout << "PAGE " << currentPage << " / " << totalPages;
        
        H::gotoxy(26, 44);cout << "RECORDS : " << vectormanageharvest.size();
        
        H::foreColor(6); H::gotoxy(40, 44);cout << "<<<<==[LEFT] PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK [RIGHT]==>>>>";
        
        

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
}

int FileManageHarvest::SelectHarvestForSale(char cropName[], double &price) {
    H::setcursor(0,0);
    DesignHarvest::DesignHarvestView();
    
    H::foreColor(3);
    H::gotoxy(50,41); cout << "PRESS ARROW KEYS"; 
    H::foreColor(4); cout << " [UP],[DOWN]";
    H::foreColor(3); cout << " TO NAVIGATE HARVESTS CROP AND"; 
    H::foreColor(4); cout << " [ENTER]"; 
    H::foreColor(3); cout << " TO SELECT"; 
    H::foreColor(4); cout << " [ESC] "; 
    H::foreColor(3); cout << "TO GO BACK";

    vector<ManageHarvest> vectormanageharvest;
    fstream file(ManageHarvest::HARVEST_PATH, ios::in | ios::binary);
    if (file.fail()) {
        H::foreColor(244);H::gotoxy(77,27);
        cout << "NO HARVEST IN STOCK TO SALE!!!";
        return -1;
    }

    ManageHarvest manageharvest;
    while (file.read((char*)&manageharvest, sizeof(ManageHarvest)))
        vectormanageharvest.push_back(manageharvest);
    file.close();

    if (vectormanageharvest.empty()) {
        H::foreColor(244);H::gotoxy(77,27);
        cout << "NO HARVEST RECODE AVAILABLE";
        return -1;
    }

    int index = 0;
    int page = 0;
    const int itemsPerPage = 12;
    char key;

    auto drawPage = [&](int page) {
        int start = page * itemsPerPage;
        int end = min((int)vectormanageharvest.size(), start + itemsPerPage);

        H::clearBox(16,15,145,25,179);
        H::foreColor(6); 
        H::gotoxy(10, 41); 
        cout << "AVAILABLE HARVESTS CROP(PAGE " << page+1 
             << "/" << ((vectormanageharvest.size()-1)/itemsPerPage+1) << ")";

        for (int i = start; i < end; i++) {
            int row = 16 + (i - start) * 2;
            H::gotoxy(16, row);
            if (i == index) {
                H::foreColor(185); cout << "> ";
            } else {
                H::foreColor(184); cout << "  ";
            }
            vectormanageharvest[i].DisplayHarvest();
        }
    };
    drawPage(page);

    while (true) {
        key = getch();
        if (key == -32 || key == 0) { 
            key = getch();
            if (key == 72) {
                int oldIndex = index;
                index--;
                if (index < 0) index = vectormanageharvest.size() - 1;
                if (index / itemsPerPage != page) {
                    page = index / itemsPerPage;
                    drawPage(page);
                } else {
                    int oldRow = 16 + (oldIndex % itemsPerPage) * 2;
                    int newRow = 16 + (index % itemsPerPage) * 2;

                    H::gotoxy(16, oldRow);
                    H::foreColor(184); cout << "  ";
                    vectormanageharvest[oldIndex].DisplayHarvest();

                    H::gotoxy(16, newRow);
                    H::foreColor(185); cout << "> ";
                    vectormanageharvest[index].DisplayHarvest();
                }
            }
            else if (key == 80) {
                int oldIndex = index;
                index++;
                if (index >= vectormanageharvest.size()) index = 0;
                if (index / itemsPerPage != page) {
                    page = index / itemsPerPage;
                    drawPage(page);
                } else {
                    int oldRow = 16 + (oldIndex % itemsPerPage) * 2;
                    int newRow = 16 + (index % itemsPerPage) * 2;

                    H::gotoxy(16, oldRow);
                    H::foreColor(184); cout << "  ";
                    vectormanageharvest[oldIndex].DisplayHarvest();

                    H::gotoxy(16, newRow);
                    H::foreColor(185); cout << "> ";
                    vectormanageharvest[index].DisplayHarvest();
                }
            }
        } 
        else if (key == 13) {
            strncpy(cropName, vectormanageharvest[index].GetcropName(), 29);
            cropName[29] = '\0';
            price = vectormanageharvest[index].Getprice();
            return vectormanageharvest[index].GetharvestId();
        } 
        else if (key == 27) {
            return -1;
        }
    }
}


#endif