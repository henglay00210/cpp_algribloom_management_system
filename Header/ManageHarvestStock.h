#ifndef __MANAGEHARVEST__H__
#define __MANAGEHARVEST__H__
#include "DesignHarvestStock.h"
#include "design.h"
using namespace ANTHinsyOOP;
class ManageHarvest{
	private : 
		int harvestId, cropId;
	    char cropName[18];
	    char harvestDate[11];  // DD-MM-YYYY
	    double harvestedQuantity;
	    double remainingStock;
	    double price;
	public : 
		static constexpr const char* HARVEST_PATH = "Data/HarvestRecords.abms";
		//Setter
		void SetharvestId(int harvestId);
		void SetcropName(const char* cropName);
		void SetharvestDate(const char* harvestDate);
		void SetharvestedQuantity(double harvestedQuantity);
		void SetremainingStock(double remainingStock);
		void Setprice(double price);
		void SetCropId(int cropId);
		//Getter
		int GetharvestId() const;
		const char* GetcropName() const;
		const char* GetharvestDate() const;
		double GetharvestedQuantity() const;
		double GetremainingStock() const;
		double Getprice() const;
		int GetCropId() const;
		//Input
		void EditAll();
		void InputHarvest();
		void InputHarvestFileExist();
		//Display
		void DisplayHarvest();
};
//Setter
void ManageHarvest::SetharvestId(int harvestId){
	this->harvestId = harvestId;
}
void ManageHarvest::SetcropName(const char* cropName){
	strcpy(this->cropName, cropName);
}
void ManageHarvest::SetharvestDate(const char* harvestDate){
	strcpy(this->harvestDate, harvestDate);
}
void ManageHarvest::SetharvestedQuantity(double harvestedQuantity){
	this->harvestedQuantity = harvestedQuantity;
}
void ManageHarvest::SetremainingStock(double remainingStock){
	this->remainingStock = remainingStock;
}
void ManageHarvest::Setprice(double price){
	this->price = price;
}
void ManageHarvest::SetCropId(int cropId)
{
	this->cropId = cropId;
}
//Getter
int ManageHarvest::GetharvestId() const{
	return this->harvestId;
}
const char* ManageHarvest::GetcropName() const{
	return this->cropName;
}
const char* ManageHarvest::GetharvestDate() const{
	return this->harvestDate;
}
double ManageHarvest::GetharvestedQuantity() const{
	return this->harvestedQuantity;
}
double ManageHarvest::GetremainingStock() const{
	return this->remainingStock;
}
double ManageHarvest::Getprice() const{
	return this->price;
}
int ManageHarvest::GetCropId() const
{
	return this->cropId;
}
//Input

void ManageHarvest::InputHarvest(){
	H::setcursor(1,0);
	string sQty, sRemain, sPrice;
    H::gotoxy(102,16); H::setcolor(151); cout << "H~" << ++(this->harvestId);
    H::gotoxy(102,20); H::setcolor(151); cout << "C~" << this->cropId;
    H::gotoxy(102,24); H::setcolor(151); cout << this->cropName;
    H::gotoxy(102,28); H::setcolor(151); Design::SetCurrentDate2(this->harvestDate,11);cout << this->harvestDate;cout << "     CURRENT DATE";
    h:
    H::gotoxy(102,32); H::setcolor(151); this->harvestedQuantity = stod(H::inputUNumber(sQty, 12));cout <<" kg";
    
    if(this->harvestedQuantity <= 10)
    {
    	H::foreColor(4);H::gotoxy(63,34);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 10kg";
    	H::delay(3000);
    	Design::clearText(63,34,52,7);
    	Design::clearText(102,32,12,151);
    	goto h;
	}
    H::gotoxy(102,36); H::setcolor(151); this->remainingStock = this->harvestedQuantity;cout << this->remainingStock<<" kg";
    a:
	H::gotoxy(102,40); H::setcolor(151); price = stod(H::inputNumber(sPrice, 12));cout << " $";
    if(this->price <= 0 || this->price >=30)
    {
    	H::foreColor(4);H::gotoxy(53,42);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$ AND LESS THAN 30$";
    	H::delay(3000);
    	Design::clearText(53,42,68,7);
    	Design::clearText(102,40,12,151);
    	goto a;
	}
    H::setcursor(0,0);

}
void ManageHarvest::InputHarvestFileExist(){
	H::setcursor(1,0);
	string sQty, sRemain, sPrice;
    H::gotoxy(102,16); H::setcolor(151); cout << "H~" << ++(this->harvestId);
    H::gotoxy(102,20); H::setcolor(151); cout << "C~" << this->cropId;
    H::gotoxy(102,24); H::setcolor(151); cout << this->cropName;
    H::gotoxy(102,28); H::setcolor(151); Design::SetCurrentDate2(this->harvestDate,11);cout << this->harvestDate;cout << "     CURRENT DATE";
    h:
    H::gotoxy(102,32); H::setcolor(151); this->harvestedQuantity = stod(H::inputUNumber(sQty, 12));cout <<" kg";
    
    if(this->harvestedQuantity <= 10)
    {
    	H::foreColor(4);H::gotoxy(63,34);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 10kg";
    	H::delay(3000);
    	Design::clearText(63,34,52,7);
    	Design::clearText(102,32,12,151);
    	goto h;
	}
    H::gotoxy(102,36); H::setcolor(151); this->remainingStock = this->harvestedQuantity;cout << this->remainingStock<<" kg";
    a:
	H::gotoxy(102,40); H::setcolor(151); price = stod(H::inputNumber(sPrice, 12));cout << " $";
    if(this->price <= 0 || this->price >=30)
    {
    	H::foreColor(4);H::gotoxy(53,42);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$ AND LESS THAN 30$";
    	H::delay(3000);
    	Design::clearText(53,42,68,7);
    	Design::clearText(102,40,12,151);
    	goto a;
	}
    H::setcursor(0,0);
    
}
void ManageHarvest::EditAll(){
	H::setcursor(1,0);
	string sQty, sRemain, sPrice;
	H::gotoxy(16,39); H::setcolor(151);  cout << "H~" << this->harvestId;
	H::gotoxy(36,39); H::setcolor(151);  cout << "C~" << this->cropId;
	H::gotoxy(56,39); H::setcolor(151);  cout << this->cropName;
	H::gotoxy(88,39); H::setcolor(151);  Design::SetCurrentDate2(this->harvestDate,11);cout << this->harvestDate;
	b:
	H::gotoxy(113,39); H::setcolor(151);  harvestedQuantity = stod(H::inputNumber(sQty, 12));cout <<" kg";
	if(this->harvestedQuantity <= 10)
    {
    	H::foreColor(4);H::gotoxy(63,42);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 10kg";
    	H::delay(3000);
    	Design::clearText(63,42,52,7);
    	Design::clearText(113,39,12,151);
    	goto b;
	}
	H::gotoxy(133,39); H::setcolor(151); this->remainingStock = this->harvestedQuantity;cout << this->remainingStock<<" kg";
	c:
	H::gotoxy(153,39); H::setcolor(151); price = stod(H::inputNumber(sPrice, 12));cout <<" $";
	if(this->price <= 0 || this->price >=30)
    {
    	H::foreColor(4);H::gotoxy(53,42);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$ AND LESS THAN 30$";
    	H::delay(3000);
    	Design::clearText(53,42,68,7);
    	Design::clearText(153,39,12,151);
    	goto c;
	}
	H::setcursor(0,0);
}
//Display
void ManageHarvest::DisplayHarvest()
{
	ostringstream hvQStr, remStr;
	hvQStr << fixed << setprecision(1) << this->harvestedQuantity << " kg";
	remStr << fixed << setprecision(1) << this->remainingStock << " kg";
    cout << left
    	 << "H~" << setw(18) << this->harvestId
         << "C~" << setw(18) << this->cropId
         << setw(32) << this->cropName
         << setw(25) << this->harvestDate
         << fixed << setprecision(1)
         << setw(20) << hvQStr.str()
         << setw(20) << remStr.str()
         << fixed << setprecision(2)
		 << "$" << this->price;
}


#endif