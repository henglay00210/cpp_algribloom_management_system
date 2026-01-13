#ifndef __FILEMANAGECROP__H__
#define __FILEMANAGECROP__H__
#include "ManageCrop.h"
#include "design.h"
#include "design1.h"
fstream file;//Object Stream: input & output file stream
ManageCrop manageCrop;

class FileManageCrop{
	public:
		static int FindHighestNumber();
		static void InsertCrop();
		static void ViewsCropInfo();
		static void SearchCrop();
		static void UpdateCrop();
		static void DeleteCrop();
		static void SortHarvestDate();
		static int SelectCropForProblem(char cropName[]);
		
};
////////////////////// Function Comparator ////////////////////////////
int ConvertDateToInt(const char* dateStr) {
    int day = 0, month = 0, year = 0;
    sscanf(dateStr, "%2d-%2d-%4d", &day, &month, &year);
    return year * 10000 + month * 100 + day;
}

bool sortByHarvestDate(const ManageCrop& a, const ManageCrop& b) {
    return ConvertDateToInt(a.GetHarvestDate()) > ConvertDateToInt(b.GetHarvestDate());
}

//                   Body of prototype 
int FileManageCrop::FindHighestNumber() {
//    int highestNumber = 1000; // Start with 1000 as default
    ManageCrop tmc;
    ifstream reader(ManageCrop::CROP_PATH, ios::in | ios::binary);
    if(!reader.is_open()) return 0;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tmc, sizeof(ManageCrop)))
		{
			if(tmc.GetCropAutoId() > hightNumber) hightNumber = tmc.GetCropAutoId();
		}
		reader.close();
        return hightNumber;
	}
    
}
void FileManageCrop::InsertCrop(){
	bool isFound = false;
	ifstream reader(ManageCrop::CROP_PATH, ios::in | ios::binary);
		
	if(reader.is_open())
	{
		if(isFound == false)
		{
			manageCrop.SetCropAutoId(FileManageCrop::FindHighestNumber());
			manageCrop.InputCropFileExist();
			file.open(ManageCrop::CROP_PATH, ios::out | ios::app | ios::binary);
			file.write((char*)&manageCrop, sizeof(ManageCrop));
			file.close();	
		}
		
	}
	else
	{
		manageCrop.SetCropAutoId(FileManageCrop::FindHighestNumber());
		manageCrop.InputCrop();
		file.open(ManageCrop::CROP_PATH, ios::out | ios::app | ios::binary);
		file.write((char*)&manageCrop, sizeof(ManageCrop));
		file.close();	
	}
}
void FileManageCrop::ViewsCropInfo()
{
    vector<ManageCrop> vectormanagecrop;
    file.open(ManageCrop::CROP_PATH, ios::in | ios::binary);
    
    if(file.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        file.close();
        return;
    }

    while(file.read((char*)&manageCrop, sizeof(ManageCrop)))
        vectormanagecrop.push_back(manageCrop);
    
    file.close();

    if(vectormanagecrop.empty())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        file.close();
        return;
    }

    int recordsPerPage = 12;
    int totalPages = (vectormanagecrop.size() + recordsPerPage - 1) / recordsPerPage;
    if (totalPages == 0) totalPages = 1;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        Design1::DesignView();
        Design1::AsciiDesignView();
        
        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)vectormanagecrop.size());

        int i = 1;
        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::gotoxy(20, 15 + i);
            vectormanagecrop[idx].DisplayCrop();
            i += 2;
        }

        H::foreColor(103); H::gotoxy(10, 41);
        cout << "Page " << currentPage << " / " << totalPages;
        H::gotoxy(47, 41);H::foreColor(3);
        cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
        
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



void FileManageCrop::SearchCrop() {
	vector<ManageCrop> vectormanagecrop;
	file.open(ManageCrop::CROP_PATH, ios::in | ios::binary);

	bool isFound = false;

	if (file.fail()) {
		H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
	} 
	else {
		while (file.read((char*)&manageCrop, sizeof(ManageCrop))) {
			vectormanagecrop.push_back(manageCrop);
		}
		string searchByCropID;
		H::gotoxy(72, 20); H::setcolor(184); cout << "ENTER ID YOU WANT TO SEARCH : C~"; 
		H::setcursor(1,0);
		H::setcolor(180); H::inputUNumber(searchByCropID,9);
		H::setcursor(0,0);
		int searchID = stoi(searchByCropID);
		int i = 0;
		for (auto& item : vectormanagecrop) {
			if (item.GetCropAutoId() == searchID) {
				H::gotoxy(20, 29 + i++); H::setcolor(215);
				item.DisplayCrop();
				H::setcolor(1);
				isFound = true;
			}
		}
		if (!isFound) {
			H::setcolor(215);
			H::gotoxy(80, 34); cout << "No ID FOUND!!";
		}
	}

	file.close();
}

void FileManageCrop::UpdateCrop() {
    bool isFound = false;
    file.open(ManageCrop::CROP_PATH, ios::in | ios::out | ios::binary);
    if (!file.is_open()) {
        H::gotoxy(80,34); H::setcolor(215); cout << "FILE WAS NOT FOUND" << endl;
        return;
    }

    string updateByCropID;
    H::gotoxy(43,16); H::setcolor(151); cout << "ENTER ID YOU WANT TO UPDATE ";
    H::gotoxy(113,16); H::setcolor(151); cout << ": C~"; H::setcursor(1,0);
    H::inputUNumber(updateByCropID,9); int updateID = stoi(updateByCropID); 
	H::setcursor(0,0);
    while (file.read((char*)&manageCrop, sizeof(ManageCrop))) {
        if (manageCrop.GetCropAutoId() == updateID) 
		{
            H::gotoxy(20, 26); H::setcolor(183);
            manageCrop.DisplayCrop();
            H::setcolor(1);
            H::setcursor(1,0);
            manageCrop.EditAll();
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
		        file.clear();
		        file.close();
		        return;
		    }
            file.seekp(file.tellg() - std::streamoff(sizeof(ManageCrop)));
            file.write((char*)&manageCrop, sizeof(ManageCrop));

            H::gotoxy(80,43); H::setcolor(2); cout << "UPDATE SUCCESSFULLY";
            isFound = true;
            break;
        }
    }

    if (!isFound) {
        H::gotoxy(83,26); H::setcolor(180); cout << "CROP ID IS INVALID";
    }

    file.close();
}

void FileManageCrop::DeleteCrop() 
{
	bool isFound = false;
    ifstream inFile(ManageCrop::CROP_PATH, ios::in | ios::binary);
    if (!inFile.is_open()) 
    {
        cout << "\nFile was not found!!!" << endl;
        inFile.close();
        return;
    }

    ofstream outFile("Data/TempFile.bin", ios::out | ios::binary);
    if (!outFile.is_open()) 
    {
        cout << "\nFailed to create temporary file!" << endl;
        inFile.close();
        return;
    }

    string deleteByCropID;
    H::gotoxy(43,17); H::setcolor(215); cout << "ENTER ID YOU WANT TO DELETE ";H::setcursor(1,0);
    H::gotoxy(104,17); H::setcolor(215); cout << ": C~"; H::inputUNumber(deleteByCropID,9);
    int deleteID = stoi(deleteByCropID); H::setcursor(0,0);

    while (inFile.read((char*)&manageCrop, sizeof(ManageCrop))) 
    {
        if (manageCrop.GetCropAutoId() == deleteID) 
        {
            H::gotoxy(20, 27); H::setcolor(183);
            manageCrop.DisplayCrop();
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
                outFile.write((char*)&manageCrop, sizeof(ManageCrop));
                H::drawBoxSingleLineWithBG(55,29,70,10,247);
                H::drawBoxSingleLineWithBG(55,29,70,1,145);
                H::foreColor(151); H::gotoxy(58,30); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,35); cout << "OPERATION ABORTED!";
                H::drawBoxSingleLineWithBG(57,38,11,1,248);
				H::drawBoxSingleLineWithBG(109,38,14,1,248);
				H::foreColor(244);H::gotoxy(58,39);cout << "[ESC]BACK";
				H::foreColor(244);H::gotoxy(110,39);cout << "[ENTER]AGAIN";
            }
        } 
        else 
        {
            outFile.write((char*)&manageCrop, sizeof(ManageCrop));
        }
    }

    inFile.close();
    outFile.close();

    if (isFound) 
    {
        remove(ManageCrop::CROP_PATH);
        rename("Data/TempFile.bin", ManageCrop::CROP_PATH);
    } 
    else 
    {
        remove("Data/TempFile.bin");
        H::gotoxy(75,40); H::setcolor(4); 
        cout << "ID NOT FOUND, NOTHING WAS DELETED.";
    }

}


void FileManageCrop::SortHarvestDate()
{
    vector<ManageCrop> vectormanagecrop;
    file.open(ManageCrop::CROP_PATH, ios::in | ios::binary);
    
    if(file.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        file.close();
        return;
    }

    while(file.read((char*)&manageCrop, sizeof(ManageCrop)))
        vectormanagecrop.push_back(manageCrop);
    
    file.close();

    if(vectormanagecrop.empty())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        file.close();
        return;
    }
    sort(vectormanagecrop.begin(), vectormanagecrop.end(), sortByHarvestDate);

    int recordsPerPage = 12;
    int totalPages = (vectormanagecrop.size() + recordsPerPage - 1) / recordsPerPage;
    if (totalPages == 0) totalPages = 1;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        Design1::DesignView();
        Design1::AsciiDesignView();
        
        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)vectormanagecrop.size());

        int i = 1;
        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::gotoxy(20, 15 + i);
            vectormanagecrop[idx].DisplayCrop();
            i += 2;
        }

        H::foreColor(103); H::gotoxy(10, 41);
        cout << "Page " << currentPage << " / " << totalPages;

        H::foreColor(3); 
        H::gotoxy(47, 41);
        cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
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

int FileManageCrop::SelectCropForProblem(char cropName[]) {
    H::setcursor(0,0);
    Design1::DesignView();
    Design1::AsciiDesignView();
    
    H::foreColor(3);
    H::gotoxy(50,41); cout << "PRESS ARROW KEYS"; 
    H::foreColor(4); cout << " [UP],[DOWN]";
    H::foreColor(3); cout << " TO NAVIGATE CROPS AND"; 
    H::foreColor(4); cout << " [ENTER]"; 
    H::foreColor(3); cout << " TO SELECT"; 
    H::foreColor(4); cout << " [ESC] "; 
    H::foreColor(3); cout << "TO GO BACK";

    vector<ManageCrop> vectormanagecrop;
    fstream file(ManageCrop::CROP_PATH, ios::in | ios::binary);
    if (file.fail()) {
        H::foreColor(244);H::gotoxy(77,27);
        cout << "NO HARVEST IN STOCK TO SALE!!!";
        return -1;
    }

    ManageCrop manageCrop;
    while (file.read((char*)&manageCrop, sizeof(ManageCrop)))
        vectormanagecrop.push_back(manageCrop);
    file.close();

    if (vectormanagecrop.empty()) {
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
        int end = min((int)vectormanagecrop.size(), start + itemsPerPage);

        H::clearBox(20,15,145,25,179);
        H::foreColor(11); 
        H::gotoxy(20, 41); 
        cout << "AVAILABLE CROPS (PAGE " << page+1 
             << "/" << ((vectormanagecrop.size()-1)/itemsPerPage+1) << ")";

        for (int i = start; i < end; i++) {
            int row = 16 + (i - start) * 2;
            H::gotoxy(20, row);
            if (i == index) {
                H::foreColor(185); cout << "> ";
            } else {
                H::foreColor(184); cout << "  ";
            }
            vectormanagecrop[i].DisplayCrop();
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
                if (index < 0) index = vectormanagecrop.size() - 1;
                if (index / itemsPerPage != page) {
                    page = index / itemsPerPage;
                    drawPage(page);
                } else {
                    int oldRow = 16 + (oldIndex % itemsPerPage) * 2;
                    int newRow = 16 + (index % itemsPerPage) * 2;

                    H::gotoxy(20, oldRow);
                    H::foreColor(184); cout << "  ";
                    vectormanagecrop[oldIndex].DisplayCrop();

                    H::gotoxy(20, newRow);
                    H::foreColor(185); cout << "> ";
                    vectormanagecrop[index].DisplayCrop();
                }
            }
            else if (key == 80) { 
                int oldIndex = index;
                index++;
                if (index >= vectormanagecrop.size()) index = 0;
                if (index / itemsPerPage != page) {
                    page = index / itemsPerPage;
                    drawPage(page);
                } else {
                    int oldRow = 16 + (oldIndex % itemsPerPage) * 2;
                    int newRow = 16 + (index % itemsPerPage) * 2;

                    H::gotoxy(20, oldRow);
                    H::foreColor(184); cout << "  ";
                    vectormanagecrop[oldIndex].DisplayCrop();

                    H::gotoxy(20, newRow);
                    H::foreColor(185); cout << "> ";
                    vectormanagecrop[index].DisplayCrop();
                }
            }
        } 
        else if (key == 13) { 
            strncpy(cropName, vectormanagecrop[index].GetCropName(), 29);
            cropName[29] = '\0';
            return vectormanagecrop[index].GetCropAutoId();
        } 
        else if (key == 27) {
            return -1;
        }
    }
}

#endif