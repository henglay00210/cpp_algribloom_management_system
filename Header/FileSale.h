#ifndef __INC_FILE_SALE_H__
#define __INC_FILE_SALE_H__

#include"saleCrop.h"
#include"FileManageHarvest.h"
fstream fileSale, fileSaleUser;
Sale sa;
class FileSC{
	
	public:
		////////////////////Admin Option
		static int FindHighestNumber();
		
		static bool UpdateHarvestStock(int harvestId, double quantityToDeduct);
    	static double GetHarvestStock(int harvestId);
		
		static void Insert();
		static void View();
		static void Search();
		static void SearchByCusName();
		static string regex_escape(const string& s); 
		static void Update();
		static void Cancel();
		static void SortByTotalPrice();
		////////////////////User Option
		static void InsertUser(User& currentUser);
		static void ViewUser(User& currentUser);
		static void SearchByIdUser(User& currentUser);
		static void SearchByCropNameUser(User& currentUser);
		
//		static void UpdateUser();
//		static void CancelUser();
		static void SortByTotalUserDESC(User& currentUser);
		static void SortByTotalUserASC(User& currentUser);
		static void SortByCropNameUserASC(User& currentUser);
		static void InvoiceUser(User& currentUser);
		
};
bool sortByTotalPriceDESC(const Sale& a, const Sale& b)
{
	return a.GetTotal() > b.GetTotal();
}
bool sortByTotalPriceASC(const Sale& a, const Sale& b)
{
	return a.GetTotal() < b.GetTotal();
}
int FileSC::FindHighestNumber()
{
	Sale tms;
	
	ifstream reader(Sale::SALE_PATH, ios::in | ios::binary);
	
	if(!reader.is_open()) return 0;
	else
	{
		int hightNumber = 0;
		reader.seekg(0);// reset to byte 0th
		while(reader.read((char*)&tms, sizeof(Sale)))
		{
			if(tms.GetAutoId() > hightNumber) hightNumber = tms.GetAutoId();
		}
		reader.close();
        return hightNumber;
	}
}
double FileSC::GetHarvestStock(int harvestId) {
    fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::in | ios::binary);
    if (fileHarvest.fail()) {
        return 0;
    }

    ManageHarvest harvest;
    double stock = 0;

    while (fileHarvest.read((char*)&harvest, sizeof(ManageHarvest))) {
        if (harvest.GetharvestId() == harvestId) {
            stock = harvest.GetremainingStock();
            break;
        }
    }

    fileHarvest.close();
    return stock;
}

bool FileSC::UpdateHarvestStock(int harvestId, double quantityToDeduct) {
    fileHarvest.open(ManageHarvest::HARVEST_PATH, ios::in | ios::out | ios::binary);
    if (fileHarvest.fail()) {
        return false;
    }

    ManageHarvest harvest;
    bool found = false;
    long pos = 0;

    while (fileHarvest.read((char*)&harvest, sizeof(ManageHarvest))) {
        if (harvest.GetharvestId() == harvestId) {

            double currentQty = harvest.GetremainingStock();
            harvest.SetremainingStock(currentQty - quantityToDeduct);
            fileHarvest.seekp(pos, ios::beg);
            fileHarvest.write((char*)&harvest, sizeof(ManageHarvest));
            
            found = true;
            break;
        }
        pos = fileHarvest.tellg();
    }

    fileHarvest.close();
    return found;
}
//////////////////Admin


void FileSC::Insert() {
    struct stat st;
    if (stat("Data", &st) != 0) {
        mkdir("Data");
    }

    char cropName[30];
    double price = 0;
    H::foreColor(87); 
    H::gotoxy(70, 9); cout << "SELECT CROP THAT YOU WANT TO BUY";
    
    int harvestId = FileManageHarvest::SelectHarvestForSale(cropName, price);

    if (harvestId == -1) {
		
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(82, 7);cout << "BUYING CANCELLED!";
    	return;
		
    }

    double availableStock = GetHarvestStock(harvestId);
    if (availableStock <= 0) 
	{
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(75, 7);cout << "SORRY, THIS CROP IS OUT OF STOCK!";
       	return;
	
    }

    fileSale.open(Sale::SALE_PATH, ios::out | ios::app | ios::binary);

    sa.SetAutoId(FileSC::FindHighestNumber());
    sa.SetHarvestId(harvestId);
    sa.SetCropName(cropName);
    sa.SetPrice(price);
    Design::clsAnimation1();
    Design::insertBuyDS();
    
    sa.Input(availableStock);

    if (!UpdateHarvestStock(harvestId, sa.GetQty())) 
	{
		fileSale.close();
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(73, 7);cout << "ERROR UPDATING STOCK! BUYING CANCELLED";
        return;
    }
    fileSale.write((char*)&sa, sizeof(Sale));
    fileSale.close();
    H::drawBoxSingleLineWithBG(55,1,70,10,247);
	H::drawBoxSingleLineWithBG(55,1,70,1,145);
	H::foreColor(151);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
    H::foreColor(241);H::gotoxy(75, 7);cout << "INSERT BUYING SUCCESSFUL!";

}
void FileSC::View()
{
    fileSale.open(Sale::SALE_PATH, ios::in | ios::binary);
    if(fileSale.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSale.close();
        return;
    }
    else
    {
        double grandTotalAmount = 0;
        fileSale.seekg(0, ios::end);
        int totalRecords = fileSale.tellg() / sizeof(Sale);
        fileSale.seekg(0, ios::beg);
        for(int rec = 0; rec < totalRecords; rec++)
        {
            if(fileSale.read((char*)&sa, sizeof(Sale)))
            {
                grandTotalAmount += sa.GetTotal();
            }
        }
        int recordsPerPage = 7; 
        int totalPages = (totalRecords + recordsPerPage - 1) / recordsPerPage;

        int currentPage = 1;
        bool exitView = false;

        while(!exitView)
        {
            H::clearBox(5,19,171,22,7);
            Sale::Header();

            int startIndex = (currentPage - 1) * recordsPerPage;
            int endIndex   = startIndex + recordsPerPage;

            fileSale.clear();
            fileSale.seekg(startIndex * sizeof(Sale), ios::beg);

            int i = 0;
            double pageTotalAmount = 0;

            for(int rec = startIndex; rec < endIndex && rec < totalRecords; rec++)
            {
                if(fileSale.read((char*)&sa, sizeof(Sale)))
                {
                    H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
                    H::foreColor(151);H::gotoxy(6,19+i);sa.GetData();
                    pageTotalAmount += sa.GetTotal();
                    i += 3;
                }
            }
            H::drawBoxDoubleLineWithBG(140,39,36,1,83);
            H::foreColor(87);H::gotoxy(142,40);
            cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

            H::foreColor(87);H::gotoxy(10,40);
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
    }
    fileSale.close();
}

void FileSC::Search()
{
	fileSale.open(Sale::SALE_PATH, ios::in | ios::binary);
	if(fileSale.fail())
	{
		Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSale.close();
        return;
	}
	else
	{
		int searchId;
		string strId;
		bool isfound = false;
		H::setcursor(1,0);
		H::foreColor(131);H::gotoxy(70,12);cout << "ENTER INVOICE ID TO SEARCH : INV~";searchId = stoi(H::inputUNumber(strId, 7));
		H::setcursor(0,0);
		while(fileSale.read((char*)&sa, sizeof(Sale)))
		{
			if(searchId == sa.GetInvId())
			{
				Sale::Header();
				H::drawBoxSingleLineWithBG(5,18,171,1,145);
				H::foreColor(151);H::gotoxy(6,19);sa.GetData();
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
	
	
	fileSale.close();
}
void FileSC::SearchByCusName()
{
    fileSale.open(Sale::SALE_PATH, ios::in | ios::binary);
    if(fileSale.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSale.close();
        return;
    }

    char searchCusName[27];
    H::setcursor(1,0);
    H::foreColor(131);H::gotoxy(67,12);
    cout << "ENTER CUSTOMER NAME : ";
    H::inputLetter(searchCusName,25);
    H::setcursor(0,0);

    vector<streampos> recordPositions;
    double grandTotalAmount = 0;
    bool isFound = false;
    regex pattern(FileSC::regex_escape(searchCusName), regex_constants::icase);

    fileSale.seekg(0, ios::end);
    int totalRecords = fileSale.tellg() / sizeof(Sale);
    fileSale.seekg(0, ios::beg);

    for (int i = 0; i < totalRecords; i++)
    {
        streampos currentPos = fileSale.tellg();
        fileSale.read((char*)&sa, sizeof(Sale));

        if (regex_search(sa.GetCustomerName(), pattern))
        {
            recordPositions.push_back(currentPos);
            grandTotalAmount += sa.GetTotal();
            isFound = true;
        }
    }

    if (!isFound)
    {
        H::drawBoxSingleLineWithBG(55,18,70,10,247);
        H::drawBoxSingleLineWithBG(55,18,70,1,196);
        H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
        H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
        fileSale.close();
		return;
    }
    int recordsPerPage = 7;
    int totalPages = (recordPositions.size() + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(5, 19, 171, 22, 7);
        Sale::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)recordPositions.size());

        int i = 0;
        double pageTotalAmount = 0;

        for (int idx = startIndex; idx < endIndex; idx++)
        {
            fileSale.clear();
            fileSale.seekg(recordPositions[idx], ios::beg);
            fileSale.read((char*)&sa, sizeof(Sale));

            H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
            H::foreColor(151);H::gotoxy(6,19+i);
            sa.GetData();

            pageTotalAmount += sa.GetTotal();
            i += 3;
        }
        H::drawBoxDoubleLineWithBG(140, 39, 33, 1, 83);
        H::foreColor(87); H::gotoxy(142, 40);
        cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

        H::foreColor(87); H::gotoxy(10, 40);
        cout << "Page " << currentPage << " / " << totalPages;
		H::foreColor(3);
        H::gotoxy(43,41);
        cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND [ESC] FOR GO BACK <<<<<";
        H::foreColor(1);H::gotoxy(62,40);cout << "<<<<==[LEFT]                            [RIGHT]==>>>>";
        bool waitKey = true;
        while(waitKey)
        {
            if(kbhit())
            {
                char key = getch();
                if(key == 27) 
				{
					H::drawBoxSingleLineWithBG(55,18,70,10,247);
					H::drawBoxSingleLineWithBG(55,18,70,1,162);
					H::foreColor(167);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
					H::foreColor(244);H::gotoxy(76,24);cout << "DO YOU WANT TO SEARCH AGAIN!";
					exitView = true; break; 
				}
                if(key == 75 && currentPage > 1) { currentPage--; waitKey=false; }
                if(key == 77 && currentPage < totalPages) { currentPage++; waitKey=false; }

            }
        }
    }

    fileSale.close();
}


string FileSC::regex_escape(const string& s) 
{
    static const string metacharacters = R"(\.^$|()[]{}*+?)";
    string escaped;
    escaped.reserve(s.size() * 2);
    
    for (char c : s) {
        if (metacharacters.find(c) != string::npos) {
            escaped.push_back('\\'); 
        }
        escaped.push_back(c);
    }
    return escaped;
}
void FileSC::Update()
{
	fileSale.open(Sale::SALE_PATH, ios::in | ios::out | ios::binary);
	if(fileSale.fail())
	{
		Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSale.close();
        return;
	}
	else
	{
		int updateId;
		string strUpdateId;
		bool isfound = false;
		H::setcursor(1,0);
		H::foreColor(131);H::gotoxy(70,12);cout << "ENTER INVOICE ID TO UPDATE : INV~";updateId = stoi(H::inputUNumber(strUpdateId, 7));
		H::setcursor(0,0);
		while(fileSale.read((char*)&sa, sizeof(Sale)))
		{
			if(updateId == sa.GetInvId())
			{
				Design::clsAnimation1();
				Design::insertBuyDS();
				Design::titleUpdateBuyDS();
				sa.Edit();
				if (!Design::confirmMS(55, 18, "DO YOU REALLY WANT TO SAVE UPDATE?"))
				{
					H::drawBoxSingleLineWithBG(55,18,70,10,247);
					H::drawBoxSingleLineWithBG(55,18,70,1,145);
					H::foreColor(151);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
			        H::foreColor(241); H::gotoxy(80,24); cout << "UPDATE CANCELLED!";
			        fileSale.clear();
			        fileSale.close();
			        return;
			    }
				fileSale.seekp((int)fileSale.tellg() - sizeof(Sale));
				fileSale.write((char*)&sa,sizeof(Sale));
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
			fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::out | ios::binary);
            if(fileSaleUser)
            {
                Sale temp;
                while(fileSaleUser.read((char*)&temp, sizeof(Sale)))
                {
                    if(temp.GetInvId() == updateId)
                    {
                        fileSaleUser.seekp((int)fileSaleUser.tellg() - sizeof(Sale));
                        fileSaleUser.write((char*)&sa, sizeof(Sale));
                        break;
                    }
                }
                fileSaleUser.close();
            }
			H::drawBoxSingleLineWithBG(55,18,70,10,247);
			H::drawBoxSingleLineWithBG(55,18,70,1,145);
			H::foreColor(151);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
			H::foreColor(241);H::gotoxy(78,24);cout << "UPDATED SUCCESSFULLY!";
		}
	}
	fileSale.close();
}
fstream backup, backupUser;
void FileSC::Cancel()
{
	fileSale.open(Sale::SALE_PATH, ios::in | ios::binary);
    backup.open("Data/Backup_data.bin", ios::out | ios::binary);
    if(fileSale.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        
    }
    int cancelId;
    string strCancelId;
    bool isfound = false;
    H::setcursor(1,0);
    H::foreColor(131); H::gotoxy(70,12);
    cout << "ENTER INVOICE ID TO CANCEL : INV~";
    cancelId = stoi(H::inputUNumber(strCancelId, 7));
    H::setcursor(0,0);

    while(fileSale.read((char*)&sa, sizeof(Sale)))
    {
        if(cancelId == sa.GetInvId())
        {
            isfound = true;
            Sale::Header();
            H::drawBoxSingleLineWithBG(5,18,171,1,145);
            H::foreColor(151); H::gotoxy(6,19); sa.GetData();

            if (Design::confirmMS(55, 24, "DO YOU REALLY WANT TO CANCEL THIS INVOICE?"))
            {
                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(75,30); cout << "CANCELED INVOICE SUCCESSFULLY!";

                fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
                backupUser.open("Data/Backup_user.bin", ios::out | ios::binary);
                Sale saTemp;
                while(fileSaleUser.read((char*)&saTemp, sizeof(Sale)))
                {
                    if(cancelId != saTemp.GetInvId())
                        backupUser.write((char*)&saTemp, sizeof(Sale));
                }
                fileSaleUser.close();
                backupUser.close();
                remove(Sale::SALE_PATH_USER);
                rename("Data/Backup_user.bin", Sale::SALE_PATH_USER);
            }
            else
            {
                backup.write((char*)&sa, sizeof(Sale));

                H::drawBoxSingleLineWithBG(55,24,70,10,247);
                H::drawBoxSingleLineWithBG(55,24,70,1,145);
                H::foreColor(151); H::gotoxy(58,25); cout << "/_\\ !MESSAGE";
                H::foreColor(241); H::gotoxy(77,30); cout << "OPERATION ABORTED!";
            }
        }
        else
        {
            backup.write((char*)&sa, sizeof(Sale));
        }
    }

    if(!isfound)
    {
        H::drawBoxSingleLineWithBG(55,24,70,10,247);
        H::drawBoxSingleLineWithBG(55,24,70,1,196);
        H::foreColor(199); H::gotoxy(58,25); cout << "/_\\ !WARNING";
        H::foreColor(244); H::gotoxy(78,30); cout << "THE DATA IS NOT FOUND!";
    }

    fileSale.close();
    backup.close();

    remove(Sale::SALE_PATH);
    rename("Data/Backup_data.bin", Sale::SALE_PATH);
}

void FileSC::SortByTotalPrice()
{
    vector<Sale> vsa;
    fileSale.open(Sale::SALE_PATH, ios::in | ios::binary);
    if(fileSale.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        return;
    }
    else
    {
        while(fileSale.read((char*)&sa, sizeof(Sale))) 
            vsa.push_back(sa);
        
        fileSale.close();
        sort(vsa.begin(), vsa.end(), [](const Sale& a, const Sale& b){
            return a.GetTotal() > b.GetTotal();
        });

        double grandTotalAmount = 0;
        for(auto& item : vsa)
            grandTotalAmount += item.GetTotal();
        int recordsPerPage = 7;
        int totalPages = (vsa.size() + recordsPerPage - 1) / recordsPerPage;
        if (totalPages == 0) totalPages = 1;
        int currentPage = 1;
        bool exitView = false;

        while(!exitView)
        {
            H::clearBox(5, 19, 171, 22, 7);
            Sale::Header();

            int startIndex = (currentPage - 1) * recordsPerPage;
            int endIndex = min(startIndex + recordsPerPage, (int)vsa.size());

            int i = 0;
            double pageTotalAmount = 0;

            for (int idx = startIndex; idx < endIndex; idx++)
            {
                H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
                H::foreColor(151);H::gotoxy(6,19+i);vsa[idx].GetData();
                pageTotalAmount += vsa[idx].GetTotal();
                i += 3;
            }

            H::drawBoxDoubleLineWithBG(140, 39, 33, 1, 83);
            H::foreColor(87); H::gotoxy(142, 40);
            cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

            H::foreColor(87); H::gotoxy(10, 40);
            cout << "PAGE " << currentPage << " / " << totalPages;
            H::gotoxy(10, 41);

            bool keyPressed = false;
            int animationFrame = 0;
            while (!keyPressed && !exitView)
            {
                int currentColor = (animationFrame % 15) + 1;
                
                H::foreColor(currentColor + 1);
                H::gotoxy(47, 41);
                cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
                H::foreColor(currentColor); H::gotoxy(62, 40);
            	cout << "<<<<==[LEFT]                            [RIGHT]==>>>>";
                H::delay(300);
                animationFrame++;
                if (kbhit())
                {
                    char key = getch();
                    keyPressed = true;

                    switch (key)
                    {
                        case 75:
                            if (currentPage > 1) {
                                currentPage--;
                            }
                            break;
                        case 77:
                            if (currentPage < totalPages) {
                                currentPage++;
                            }
                            break;
                        case 27:
                            exitView = true;
                            break;
                        default:
                            keyPressed = false;
                            break;
                    }
                }
            }
        }
    }
}
////////////////////////////////////////////////////User
void FileSC::InsertUser(User& currentUser)
{
	struct stat st;
    if (stat("Data", &st) != 0) {
        mkdir("Data");
    }

    char cropName[30];
    double price = 0;
    H::foreColor(87); 
    H::gotoxy(70, 9); cout << "SELECT CROP THAT YOU WANT TO BUY";
    
    int harvestId = FileManageHarvest::SelectHarvestForSale(cropName, price);

    if (harvestId == -1) {
		
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(82, 7);cout << "BUYING CANCELLED!";
    	return;

    }

    double availableStock = GetHarvestStock(harvestId);
    if (availableStock <= 0) 
	{
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(75, 7);cout << "SORRY, THIS CROP IS OUT OF STOCK!";
       	return;
    }
    fileSale.open(Sale::SALE_PATH, ios::out | ios::app | ios::binary);
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::out | ios::app | ios::binary);

    sa.SetAutoId(FileSC::FindHighestNumber());
    sa.SetHarvestId(harvestId);
    sa.SetCropName(cropName);
    sa.SetPrice(price);
    sa.SetCustomerName(currentUser.GetFullName());
    sa.SetCustomerPhone(currentUser.GetPhoneNumber());
    sa.SetUserId(currentUser.GetUserId());
    
    Design::clsAnimation1();
    Design::insertBuyDS();
    
    sa.InputUser(availableStock);

    if (!UpdateHarvestStock(harvestId, sa.GetQty())) 
	{
		fileSale.close();
		fileSaleUser.close();
    	H::drawBoxSingleLineWithBG(55,1,70,10,247);
		H::drawBoxSingleLineWithBG(55,1,70,1,196);
		H::foreColor(199);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
        H::foreColor(244);H::gotoxy(73, 7);cout << "ERROR UPDATING STOCK! BUYING CANCELLED";
        return;
	
    }
    fileSale.write((char*)&sa, sizeof(Sale));
    fileSaleUser.write((char*)&sa, sizeof(Sale));
    fileSale.close();
    fileSaleUser.close();
    H::drawBoxSingleLineWithBG(55,1,70,10,247);
	H::drawBoxSingleLineWithBG(55,1,70,1,145);
	H::foreColor(151);H::gotoxy(58,2);cout << "/_\\ !MESSAGE";
    H::foreColor(241);H::gotoxy(75, 7);cout << "INSERT BUYING SUCCESSFUL!";

}

void FileSC::ViewUser(User& currentUser)
{
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if(fileSaleUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);
        cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }
    else
    {
        double grandTotalAmount = 0;
        int totalRecords = 0;
        
        while(fileSaleUser.read((char*)&sa, sizeof(Sale)))
        {
            if(sa.GetUserId() == currentUser.GetUserId())
            {
                totalRecords++;
                grandTotalAmount += sa.GetTotal();
            }
        }

        if(totalRecords == 0)
        {
            H::foreColor(199);H::gotoxy(67,27);cout << "NO SALES FOUND, YOU NEED TO INSERT FIRST";
            H::foreColor(199);H::gotoxy(72,29);cout << "PRESS ANY KEY TO GO BACK";
            
            getch();
            fileSaleUser.close();
            return;
        }
        fileSaleUser.clear();
        fileSaleUser.seekg(0, ios::beg);

        int recordsPerPage = 7; 
        int totalPages = (totalRecords + recordsPerPage - 1) / recordsPerPage;

        int currentPage = 1;
        bool exitView = false;

        while(!exitView)
        {
            H::clearBox(5,19,171,22,7);
            Sale::Header();

            int startIndex = (currentPage - 1) * recordsPerPage;
            int endIndex   = startIndex + recordsPerPage;

            fileSaleUser.clear();
            fileSaleUser.seekg(0, ios::beg);

            int i = 0;
            int userCount = 0;
            double pageTotalAmount = 0;

            while(fileSaleUser.read((char*)&sa, sizeof(Sale)))
            {
                if(sa.GetUserId() == currentUser.GetUserId())
                {
                    if(userCount >= startIndex && userCount < endIndex)
                    {
                        H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
                        H::foreColor(151);H::gotoxy(6,19+i);sa.GetData();
                        pageTotalAmount += sa.GetTotal();
                        i += 3;
                    }
                    userCount++;
                }
            }

            H::drawBoxDoubleLineWithBG(140,39,36,1,83);
            H::foreColor(87);H::gotoxy(142,40);
            cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

            H::foreColor(103);H::gotoxy(10,40);
            cout << "Page " << currentPage << " / " << totalPages;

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
    }
    fileSaleUser.close();
}

void FileSC::SearchByIdUser(User& currentUser)
{
	fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
	if(fileSaleUser.fail())
	{
		Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);
        cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
	}
	else
	{
		int searchId;
		string strId;
		bool isfound = false;
		H::setcursor(1,0);
		H::foreColor(131);H::gotoxy(70,12);cout << "ENTER INVOICE ID TO SEARCH : INV~";searchId = stoi(H::inputUNumber(strId, 7));
		H::setcursor(0,0);
		
		while(fileSaleUser.read((char*)&sa, sizeof(Sale)))
		{
			if(sa.GetUserId() == currentUser.GetUserId() && searchId == sa.GetInvId())
			{
				Sale::Header();
				H::drawBoxSingleLineWithBG(5,18,171,1,145);
				H::foreColor(151);H::gotoxy(6,19);sa.GetData();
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
	fileSaleUser.close();
}

void FileSC::SearchByCropNameUser(User& currentUser)
{
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if(fileSaleUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    char searchCropName[27];
    H::setcursor(1,0);
    H::foreColor(131);H::gotoxy(68,12);cout << "ENTER CROP NAME : "; H::inputLetter(searchCropName,25);
    H::setcursor(0,0);
    
    vector<streampos> recordPositions;
    double grandTotalAmount = 0;
    bool isFound = false;
    regex pattern(FileSC::regex_escape(searchCropName), regex_constants::icase);
    
    fileSaleUser.seekg(0, ios::end);
    int totalRecords = fileSaleUser.tellg() / sizeof(Sale);
    fileSaleUser.seekg(0, ios::beg);
    
    for (int i = 0; i < totalRecords; i++)
    {
        streampos currentPos = fileSaleUser.tellg();
        fileSaleUser.read((char*)&sa, sizeof(Sale));

        if (sa.GetUserId() == currentUser.GetUserId() && regex_search(sa.GetCropName(), pattern))
        {
            recordPositions.push_back(currentPos);
            grandTotalAmount += sa.GetTotal();
            isFound = true;
        }
    }
    fileSaleUser.close();

    if (!isFound)
    {
    	fileSaleUser.close();
        H::drawBoxSingleLineWithBG(55,18,70,10,247);
        H::drawBoxSingleLineWithBG(55,18,70,1,196);
        H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
        H::foreColor(244);H::gotoxy(78,24);cout << "THE DATA IS NOT FOUND!";
        return;
    }

    int recordsPerPage = 7;
    int totalPages = (recordPositions.size() + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(5, 19, 171, 22, 7);
        Sale::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)recordPositions.size());

        int i = 0;
        double pageTotalAmount = 0;
   
        fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
        for (int idx = startIndex; idx < endIndex; idx++)
        {
            fileSaleUser.clear();
            fileSaleUser.seekg(recordPositions[idx], ios::beg);
            fileSaleUser.read((char*)&sa, sizeof(Sale));

            H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
            H::foreColor(151);H::gotoxy(6,19+i);sa.GetData();
            pageTotalAmount += sa.GetTotal();
            i += 3;
        }
        fileSaleUser.close();

        H::drawBoxDoubleLineWithBG(140, 39, 36, 1, 83);
        H::foreColor(87); H::gotoxy(142, 40);
        cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

        H::foreColor(87); H::gotoxy(10, 40);
        cout << "PAGE " << currentPage << " / " << totalPages;
        H::gotoxy(10, 41);

        H::foreColor(3);
        H::gotoxy(47,41);
        cout << ">>>>> PRESS ARROW KEYS [LEFT], [RIGHT] FOR NAVIGATE PAGE AND ESC FOR GO BACK <<<<<";
        H::foreColor(1);H::gotoxy(62,40);cout << "<<<<==[LEFT]                             [RIGHT]==>>>>";
        
        bool waitKey = true;
        while(waitKey)
        {
            if(kbhit())
            {
                char key = getch();
                if(key == 27) 
				{
					H::drawBoxSingleLineWithBG(55,18,70,10,247);
					H::drawBoxSingleLineWithBG(55,18,70,1,162);
					H::foreColor(167);H::gotoxy(58,19);cout << "/_\\ !MESSAGE";
					H::foreColor(244);H::gotoxy(76,24);cout << "DO YOU WANT TO SEARCH AGAIN!";
					exitView = true; break; 
				}
                if(key == 75 && currentPage > 1) { currentPage--; waitKey = false; }
                if(key == 77 && currentPage < totalPages) { currentPage++; waitKey = false; }

            }
        }
    }
}
void FileSC::SortByTotalUserASC(User& currentUser)
{
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if(fileSaleUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    int totalUserRecords = 0;
    double grandTotalAmount = 0;
    fileSaleUser.seekg(0, ios::end);
    int totalFileRecords = fileSaleUser.tellg() / sizeof(Sale);
    fileSaleUser.seekg(0, ios::beg);

    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            totalUserRecords++;
            grandTotalAmount += sa.GetTotal();
        }
    }

    if(totalUserRecords == 0)
    {
        H::drawBoxSingleLineWithBG(55,18,70,10,247);
        H::drawBoxSingleLineWithBG(55,18,70,1,196);
        H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
        H::foreColor(244);H::gotoxy(78,24);cout << "NO RECORDS FOUND FOR USER!";
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    fileSaleUser.clear();
    fileSaleUser.seekg(0, ios::beg);
    vector<Sale> userSales;
    
    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            userSales.push_back(sa);
        }
    }
    fileSaleUser.close();

    sort(userSales.begin(), userSales.end(), [](const Sale& a, const Sale& b){
        return a.GetTotal() < b.GetTotal();
    });

    int recordsPerPage = 7;
    int totalPages = (userSales.size() + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(5, 19, 171, 22, 7);
        Sale::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)userSales.size());

        int i = 0;
        double pageTotalAmount = 0;

        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
            H::foreColor(151);H::gotoxy(6,19+i);userSales[idx].GetData();
            pageTotalAmount += userSales[idx].GetTotal();
            i += 3;
        }

        H::drawBoxDoubleLineWithBG(140,39,36,1,83);
        H::foreColor(87);H::gotoxy(142,40);
        cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

        H::foreColor(103);H::gotoxy(10,40);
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
}
void FileSC::SortByTotalUserDESC(User& currentUser)
{
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if(fileSaleUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    int totalUserRecords = 0;
    double grandTotalAmount = 0;
    fileSaleUser.seekg(0, ios::end);
    int totalFileRecords = fileSaleUser.tellg() / sizeof(Sale);
    fileSaleUser.seekg(0, ios::beg);

    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            totalUserRecords++;
            grandTotalAmount += sa.GetTotal();
        }
    }

    if(totalUserRecords == 0)
    {
        H::drawBoxSingleLineWithBG(55,18,70,10,247);
        H::drawBoxSingleLineWithBG(55,18,70,1,196);
        H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
        H::foreColor(244);H::gotoxy(78,24);cout << "NO RECORDS FOUND FOR USER!";
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }
    fileSaleUser.clear();
    fileSaleUser.seekg(0, ios::beg);
    vector<Sale> userSales;
    
    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            userSales.push_back(sa);
        }
    }
    fileSaleUser.close();
    sort(userSales.begin(), userSales.end(), [](const Sale& a, const Sale& b){
        return a.GetTotal() > b.GetTotal();
    });

    int recordsPerPage = 7;
    int totalPages = (userSales.size() + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(5, 19, 171, 22, 7);
        Sale::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)userSales.size());

        int i = 0;
        double pageTotalAmount = 0;

        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
            H::foreColor(151);H::gotoxy(6,19+i);userSales[idx].GetData();
            pageTotalAmount += userSales[idx].GetTotal();
            i += 3;
        }

        H::drawBoxDoubleLineWithBG(140,39,36,1,83);
        H::foreColor(87);H::gotoxy(142,40);
        cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

        H::foreColor(103);H::gotoxy(10,40);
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
}

void FileSC::SortByCropNameUserASC(User& currentUser)
{
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if(fileSaleUser.fail())
    {
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    int totalUserRecords = 0;
    double grandTotalAmount = 0;
    fileSaleUser.seekg(0, ios::end);
    int totalFileRecords = fileSaleUser.tellg() / sizeof(Sale);
    fileSaleUser.seekg(0, ios::beg);

    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            totalUserRecords++;
            grandTotalAmount += sa.GetTotal();
        }
    }

    if(totalUserRecords == 0)
    {
        H::drawBoxSingleLineWithBG(55,18,70,10,247);
        H::drawBoxSingleLineWithBG(55,18,70,1,196);
        H::foreColor(199);H::gotoxy(58,19);cout << "/_\\ !WARNING";
        H::foreColor(244);H::gotoxy(78,24);cout << "NO RECORDS FOUND FOR USER!";
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
        getch();
        fileSaleUser.close();
        return;
    }

    fileSaleUser.clear();
    fileSaleUser.seekg(0, ios::beg);
    vector<Sale> userSales;
    
    for (int i = 0; i < totalFileRecords; i++)
    {
        fileSaleUser.read((char*)&sa, sizeof(Sale));
        if(sa.GetUserId() == currentUser.GetUserId())
        {
            userSales.push_back(sa);
        }
    }
    fileSaleUser.close();
    sort(userSales.begin(), userSales.end(), [](const Sale& a, const Sale& b){
        string nameA = a.GetCropName();
        string nameB = b.GetCropName();
        transform(nameA.begin(), nameA.end(), nameA.begin(), ::tolower);
        transform(nameB.begin(), nameB.end(), nameB.begin(), ::tolower);
        return nameA < nameB;
    });

    int recordsPerPage = 7;
    int totalPages = (userSales.size() + recordsPerPage - 1) / recordsPerPage;
    int currentPage = 1;
    bool exitView = false;

    while(!exitView)
    {
        H::clearBox(5, 19, 171, 22, 7);
        Sale::Header();

        int startIndex = (currentPage - 1) * recordsPerPage;
        int endIndex = min(startIndex + recordsPerPage, (int)userSales.size());

        int i = 0;
        double pageTotalAmount = 0;

        for (int idx = startIndex; idx < endIndex; idx++)
        {
            H::drawBoxSingleLineWithBG(5,18+i,171,1,145);
            H::foreColor(151);H::gotoxy(6,19+i);userSales[idx].GetData();
            pageTotalAmount += userSales[idx].GetTotal();
            i += 3;
        }

        H::drawBoxDoubleLineWithBG(140,39,36,1,83);
        H::foreColor(87);H::gotoxy(142,40);
        cout << "TOTAL AMOUNT : $" << fixed << setprecision(2) << grandTotalAmount;

        H::foreColor(103);H::gotoxy(10,40);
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
}
void FileSC::InvoiceUser(User& currentUser)
{
	vector<Sale> Vinv; 
    fileSaleUser.open(Sale::SALE_PATH_USER, ios::in | ios::binary);
    if (fileSaleUser.fail()) 
	{
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
    	getch();
    	fileSaleUser.close();
        return;
    }

    Sale temp;
    while (fileSaleUser.read((char*)&temp, sizeof(Sale))) 
	{
		if (temp.GetUserId() == currentUser.GetUserId())
		{ 
            Vinv.push_back(temp);
        }
    }
    fileSaleUser.close();

    if (Vinv.empty()) 
	{
        Design::mssDataNotFound();
        H::foreColor(241);H::gotoxy(75,27);cout << "PRESS ANY KEY TO CONTINUE";
    	getch();
        return;
    }
    int index = 0; 
    bool running = true;
    bool refresh = true;
    while (running)
	{
		if (refresh) 
		{
			Design::clsAnimation1();
	        Design::invoiceDS();
	        Vinv[index].Invoice(); 
	        H::foreColor(6);H::gotoxy(60,39);cout << "<=[LEFT]                                        [RIGHY]=>";
	        H::foreColor(3);H::gotoxy(54,41);cout << "USE ARROW KEY ";H::foreColor(2);cout << "[LEFT] [RIGHT]";H::foreColor(3);cout << " TO NAVIGATING INVOICES AND ";H::foreColor(5);cout << "[ESC]";H::foreColor(3);cout << " FOR BACK";
	        refresh = false;
		}
		char key = getch();
        if (key == 27) 
		{ 
            running = false;
        }
        else if (key == 77 && index < (int)Vinv.size() - 1) 
		{ 
            index++;
            refresh = true;
        }
        else if (key == 75 && index > 0) 
		{ 
            index--;
            refresh = true;
        }
    }
}


#endif


