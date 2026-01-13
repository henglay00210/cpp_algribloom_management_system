#ifndef __INC_SALE_CROP_H__
#define __INC_SALE_CROP_H__

#include"design.h"
#include"register.h"
class Sale{
	private:
		int invId, harvestId, userId;
		char cropName[30], customerName[30], customerTel[20], dateTime[20];
		double price, qty;
	public:
		static constexpr const char* SALE_PATH = "Data/SaleRecord.abms";
		static constexpr const char* SALE_PATH_USER = "Data/SaleRecordUser.abms";
	public:
		void Input(double availableStock);
		void Edit();
		void SetAutoId(int autoId);
		void SetCurrentDateTime(char* buffer, size_t size);
		
		void SetCustomerName(const char* name);
		void SetCustomerPhone(const char* tel);
		void SetHarvestId(int harvestId);
		void SetCropName(const char* cropName);
		void SetPrice(double price);
		
		int GetAutoId() const;
		int GetInvId() const;
		const char* GetCustomerName() const;
		void GetData();
		double GetPrice() const;
		double GetTotal() const;
		int GetHarvestId() const;
		const char* GetCropName() const;
		double GetQty() const;
		
		static void Header();
		void Invoice();
		////////////////
		void InputUser(double availableStock);
		void SetUserId(int id);
    	int GetUserId() const;

		
};
void Sale::Input(double availableStock)
{
    H::setcursor(true, 0);
    string strQty;
    H::foreColor(135);
    H::gotoxy(33,15);cout << "INVOICE ID     :";
    H::gotoxy(103,15);cout << "HARVEST ID     :";
    H::gotoxy(33,20);cout << "CROP NAME      :";
    H::gotoxy(103,20);cout << "PRICE 1kg($)   :";
    H::gotoxy(33,25);cout << "CUSTOMER NAME  :";
    H::gotoxy(103,25);cout << "CUSTOMER TEL   :";
    H::gotoxy(33,30);cout << "QUANTITY       :";
    H::gotoxy(103,30);cout << "DATE           :"; H::foreColor(1); H::gotoxy(103,32);cout << "FORMAT         :  DD/MM/YYYY";H::foreColor(135);
    H::gotoxy(69,35);cout << "TOTAL PRICE($) :";
    
    H::foreColor(134);
    H::gotoxy(51,15);cout <<"INV~"<< ++(this->invId);
    H::gotoxy(121,15);cout <<"H~"<< this->harvestId;
    H::gotoxy(51,20);cout << this->cropName;
    cout << fixed << setprecision(2);
    H::gotoxy(121,20);cout <<"$"<< this->price;
    H::gotoxy(51,25);H::inputLetter(customerName, 25);
    H::gotoxy(121,25);H::input4Tel(customerTel, 15);
    
    bool validQty = false;
    double inputQty = 0;
    
    while (!validQty) 
	{
		H::setcursor(1,0);
        H::foreColor(6);H::gotoxy(33, 28);cout << fixed << setprecision(1);cout << "AVAILABLE STOCK: " << availableStock << " kg";
        H::foreColor(134);H::gotoxy(51,30);inputQty = stod(H::inputUNumber(strQty, 7));cout << " kg";
        H::setcursor(0,0);

        if (inputQty <= 0) 
		{
			
            H::foreColor(244);H::gotoxy(22, 32);cout << "QUANTITY MUST BE GREATER THAN ZERO! | PRESS ANY KEY TO INPUT AGAIN";
            getch();
            Design::clearText(22,32,78,7);
            Design::clearText(49,30,15,128);

            continue;
        }
        
        if (inputQty > availableStock) 
		{
			
            H::foreColor(244);H::gotoxy(22, 32);cout << "NOT ENOUGH STOCK! ONLY " << availableStock << " kg AVAILABLE. | PRESS ANY KEY TO INPUT AGAIN";
            getch();
            Design::clearText(22,32,78,7);
            Design::clearText(49,30,15,128);
            continue;
        }
        
        validQty = true;
    }
    this->qty = inputQty;
	H::setcursor(0,0);
    H::gotoxy(121,30);this->SetCurrentDateTime(dateTime, sizeof(dateTime)); cout << dateTime;
    cout << fixed << setprecision(2);
    H::gotoxy(87,35);cout << "$" << this->GetTotal();
}
void Sale::InputUser(double availableStock)
{
	H::setcursor(true, 0);
    string strQty;
    H::foreColor(135);
    H::gotoxy(33,15);cout << "INVOICE ID     :";
    H::gotoxy(103,15);cout << "HARVEST ID     :";
    H::gotoxy(33,20);cout << "CROP NAME      :";
    H::gotoxy(103,20);cout << "PRICE 1kg($)   :";
    H::gotoxy(33,25);cout << "CUSTOMER NAME  :";
    H::gotoxy(103,25);cout << "CUSTOMER TEL   :";
    H::gotoxy(33,30);cout << "QUANTITY       :";
    H::gotoxy(103,30);cout << "DATE           :"; H::foreColor(1); H::gotoxy(103,32);cout << "FORMAT         :  DD/MM/YYYY";H::foreColor(135);
    H::gotoxy(69,35);cout << "TOTAL PRICE($) :";
    
    H::foreColor(134);
    H::gotoxy(51,15);cout <<"INV~"<< ++(this->invId);
    H::gotoxy(121,15);cout <<"H~"<< this->harvestId;
    H::gotoxy(51,20);cout << this->cropName;
    cout << fixed << setprecision(2);
    H::gotoxy(121,20);cout <<"$"<< this->price;
    H::gotoxy(51,25);cout << this->customerName;
    H::gotoxy(121,25);cout << this->customerTel;
    
    bool validQty = false;
    double inputQty = 0;
    
    while (!validQty) 
	{
		H::setcursor(1,0);
        H::foreColor(6);H::gotoxy(33, 28);cout << fixed << setprecision(1);cout << "AVAILABLE STOCK: " << availableStock << " kg";
        H::foreColor(134);H::gotoxy(51,30);inputQty = stod(H::inputUNumber(strQty, 7));cout << " kg";
        H::setcursor(0,0);

        if (inputQty <= 0) 
		{
			
            H::foreColor(244);H::gotoxy(22, 32);cout << "QUANTITY MUST BE GREATER THAN ZERO! | PRESS ANY KEY TO INPUT AGAIN";
            getch();
            Design::clearText(22,32,78,7);
            Design::clearText(49,30,15,128);

            continue;
        }
        
        if (inputQty > availableStock) 
		{
			
            H::foreColor(244);H::gotoxy(22, 32);cout << "NOT ENOUGH STOCK! ONLY " << availableStock << " kg AVAILABLE. | PRESS ANY KEY TO INPUT AGAIN";
            getch();
            Design::clearText(22,32,78,7);
            Design::clearText(49,30,15,128);
            continue;
        }
        
        validQty = true;
    }
    this->qty = inputQty;
	H::setcursor(0,0);
    H::gotoxy(121,30);this->SetCurrentDateTime(dateTime, sizeof(dateTime)); cout << dateTime;
    cout << fixed << setprecision(2);
    H::gotoxy(87,35);cout << "$" << this->GetTotal();
}

void Sale::Edit()
{
	H::setcursor(true, 0);
	string strQty;
	
	H::foreColor(1);H::gotoxy(29,13);cout << "OLD INVOICE ID     :  INV~" << this->invId;
	H::foreColor(1);H::gotoxy(99,13);cout << "OLD HARVEST ID     :  C~" << this->harvestId;
	H::foreColor(1);H::gotoxy(29,18);cout << "OLD CROP NAME      :  " << this->cropName;
	cout << fixed << setprecision(2);
	H::foreColor(1);H::gotoxy(99,18);cout << "OLD PRICE 1kg($)   :  " <<"$"<< this->price;
	H::foreColor(1);H::gotoxy(29,23);cout << "OLD CUSTOMER NAME  :  " << this->customerName;
	H::foreColor(1);H::gotoxy(99,23);cout << "OLD CUSTOMER TEL   :  " << this->customerTel;
	cout << fixed << setprecision(1);
	H::foreColor(1);H::gotoxy(29,28);cout << "OLD QUANTITY       :  " << this->qty;cout << " kg";
	H::foreColor(1);H::gotoxy(99,28);cout << "OLD DATE           :  " << this->dateTime;
	cout << fixed << setprecision(2);
	H::foreColor(1);H::gotoxy(65,33);cout << "OLD TOTAL PRICE    :  " <<"$"<< this->GetTotal();
	
	H::foreColor(135);
	H::gotoxy(33,15);cout << "INVOICE ID     :";
	H::gotoxy(103,15);cout << "HARVEST ID     :";
	H::gotoxy(33,20);cout << "CROP NAME      :";
	H::gotoxy(103,20);cout << "PRICE 1kg($)   :";
	H::gotoxy(33,25);cout << "CUSTOMER NAME  :";
	H::gotoxy(103,25);cout << "CUSTOMER TEL   :";
	H::gotoxy(33,30);cout << "QUANTITY       :";
	H::gotoxy(103,30);cout << "DATE           :"; H::foreColor(1); H::gotoxy(103,32);cout << "FORMAT         :  DD/MM/YYYY";H::foreColor(135);
	H::gotoxy(69,35);cout << "TOTAL PRICE($) :";
	
	
	H::foreColor(134);
	H::gotoxy(51,15);cout <<"INV~"<< this->invId;
	H::gotoxy(121,15);cout << "H~" << this->harvestId;
	H::gotoxy(51,20);cout << this->cropName;
	cout << fixed << setprecision(2);
	H::gotoxy(121,20);cout <<"$"<< this->price;
	H::gotoxy(51,25);H::inputLetter(customerName, 25);
	H::gotoxy(121,25);H::input4Tel(customerTel, 15);
	cout << fixed << setprecision(1);
	H::gotoxy(51,30);cout << this->qty << " kg";
	H::gotoxy(121,30);this->SetCurrentDateTime(dateTime, sizeof(dateTime)); cout << dateTime;
	cout << fixed << setprecision(2);
	H::gotoxy(87,35);cout <<"$"<< this->GetTotal();
	H::setcursor(0,0);
}
void Sale::SetAutoId(int autoId)
{
	this->invId = autoId;
}
void Sale::SetCurrentDateTime(char* buffer, size_t size) 
{
    time_t now = time(nullptr);
    tm* localTime = localtime(&now);

    strftime(buffer, size, "%d/%m/%Y %H:%M:%S", localTime);
}
int Sale::GetAutoId() const
{
	return this->invId;
}
int Sale::GetInvId() const
{
	return this->invId;
}
void Sale::SetCustomerName(const char* name)
{
	strcpy(this->customerName,name);
}
void Sale::SetCustomerPhone(const char* tel)
{
	strcpy(this->customerTel,tel);
}
void Sale::SetHarvestId(int harvestId)
{
	this->harvestId = harvestId;
}
void Sale::SetCropName(const char* cropName)
{
	strcpy(this->cropName, cropName);
}
void Sale::SetPrice(double price)
{
	this->price = price;
}

int Sale::GetHarvestId() const
{
	return this->harvestId;
}

const char* Sale::GetCustomerName() const
{
	return this->customerName;
}
const char* Sale::GetCropName() const
{
	return this->cropName;
}
double Sale::GetPrice() const
{
	return this->price;
}
double Sale::GetTotal() const
{
	return price * qty;
}
void Sale::SetUserId(int id)
{
	this->userId = id;
}
int Sale::GetUserId() const
{
	return this->userId;
}
double Sale::GetQty() const
{
	return this->qty;
}
void Sale::GetData()
{
	ostringstream qtyStr;
	qtyStr << fixed << setprecision(1) << this->qty << " kg";
	cout << left << setw(4) << "INV~";
	cout << setw(8) << this->invId;
	cout << setw(2) << "H~";
	cout << setw(10) << this->harvestId;
	cout << setw(25) << this->cropName;
	cout << setw(1) << "$";
	cout << fixed << setprecision(2);
	cout << setw(14) << this->price;
	cout << setw(25) << this->customerName;
	cout << setw(20) << this->customerTel;
	cout << fixed << setprecision(1);
	cout << setw(20) << qtyStr.str();
	cout << setw(25) << this->dateTime;
	cout << setw(1) << "$";
	cout << fixed << setprecision(2);
	cout << setw(14) << this->GetTotal();



}
void Sale::Header()
{
	H::drawBoxSingleLineWithBG(5,15,171,1,213);
	H::foreColor(215);H::gotoxy(6,16);
	cout << left << setw(12) << "INVOICE_ID";
	cout << setw(12) << "HARVEST_ID";
	cout << setw(25) << "CROP_NAME";
	cout << setw(15) << "PRICE_1kg($)";
	cout << setw(25) << "CUSTOMER_NAME";
	cout << setw(20) << "CUSTOMER_TEL";
	cout << setw(20) << "QUANTITY(kg)";
	cout << setw(25) << "DATE";
	cout << setw(15) << "TOTAL_PRICE($)";
}
void Sale::Invoice()
{
	
	cout << fixed << setprecision(2);
	H::foreColor(6);H::gotoxy(48,13);cout << "INVOICE ID : INV~"<<this->invId;
	H::foreColor(6);H::gotoxy(48,15);cout << "ADDRESS    : PHNOM PENH";
	H::foreColor(6);H::gotoxy(96,13);cout << "DATE     : " << this->dateTime;
	H::foreColor(6);H::gotoxy(96,15);cout << "SUPPLIER : AGRIBLOOM MANAGEMENT SYSTEM";
	
	H::foreColor(6);H::gotoxy(65,20);cout << "CUSTOMER NAME           :    " << this->customerName;
	H::foreColor(6);H::gotoxy(65,22);cout << "CUSTOMER TEL            :    " << this->customerTel;
	H::foreColor(6);H::gotoxy(65,24);cout << "HARVEST ID              :    H~" << this->harvestId;
	H::foreColor(6);H::gotoxy(65,26);cout << "CROP NAME               :    " << this->cropName;
	H::foreColor(6);H::gotoxy(65,28);cout << "CROP PRICE 1kg($)       :    $" << this->price;
	H::foreColor(6);H::gotoxy(65,30);cout << "QUANTITY                :    " << this->qty;cout << " kg";
	H::foreColor(6);H::gotoxy(65,32);cout << "TOTAL PRICE($)          :    $" << this->GetTotal();
	
	
}
#endif