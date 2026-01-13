//this file is part of ManageCrop about setter and getter
//-------------------------------------------------------
#ifndef __MANAGECROP__H__
#define __MANAGECROP__H__
#include "ANTHinsyOOP"
//#include "FileManageCrop.h"
using namespace ANTHinsyOOP;
class ManageCrop{
	private :
		int cropAutoId;
		char cropName[18], season[10], plaintingDate[11], harvestDate[11], status[15];
	public :
		static constexpr const char* CROP_PATH = "Data/CropRecord.abms";
		//Setter
		void SetCropAutoId(int cropAutoId);
		void SetCropName(const char* cropName);
		void SetSeason(const char* season);
		void SetPlaintingDate(const char* plaintingDate);
		void SetHarvestDate(const char* harvestDate);
		void SetStatus(const char* status);
		//Getter
		int GetCropAutoId() const;
		const char* GetCropName() const;
		const char* GetSeason() const;
		const char* GetPlaintingDate() const;
		const char* GetHarvestDate() const;
		const char* GetStatus() const;
		//Input
		void EditAll();
		void InputCrop();
		void InputCropFileExist();
		//Display
		void DisplayCrop();
		//select field
		void SelectSeason(int x, int y, char[]);
		void SelectStatus(int x, int y, char[]);


};
//                             Body of prototype class ManageCrop
//Setter
void ManageCrop::SetCropAutoId(int cropAutoId){
	this->cropAutoId = cropAutoId;
}
void ManageCrop::SetCropName(const char* cropName){
	strcpy(this->cropName, cropName);
}
void ManageCrop::SetSeason(const char* season){
	strcpy(this->season, season);
}
void ManageCrop::SetPlaintingDate(const char* plaintingDate){
	strcpy(this->plaintingDate, plaintingDate);
}
void ManageCrop::SetHarvestDate(const char* harvestDate){
	strcpy(this->harvestDate, harvestDate);
}
void ManageCrop::SetStatus(const char* status){
	strcpy(this->status, status);
}
//Getter
int ManageCrop::GetCropAutoId() const{
	return this->cropAutoId;
}
const char* ManageCrop::GetCropName() const{
	return this->cropName;
}
const char* ManageCrop::GetSeason() const{
	return this->season;
}
const char* ManageCrop::GetPlaintingDate() const{
	return this->plaintingDate;
}
const char* ManageCrop::GetHarvestDate() const{
	return this->harvestDate;
}
const char* ManageCrop::GetStatus() const{
	return this->status;
}
//Input
void ManageCrop::EditAll(){
	H::gotoxy(20, 39); H::setcolor(151); cout <<"C~"<< this->cropAutoId;

	H::gotoxy(40, 39); H::setcolor(151); H::inputLetter(this->cropName, 18);
	H::setcolor(151); SelectSeason(68, 39, this->season);
	H::gotoxy(91, 39); H::setcolor(151); H::inputDate(this->plaintingDate, '-',false);
	H::gotoxy(118, 39); H::setcolor(151); H::inputDate(this->harvestDate, '-', true);
	H::setcolor(151); SelectStatus(145, 39, this->status);
}
void ManageCrop::InputCrop(){
	H::drawBoxDoubleLineWithBG(138,17,34,1,153); H::gotoxy(138,18); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,21,34,1,153); H::gotoxy(138,22); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,25,34,1,153); H::gotoxy(138,26); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,29,34,1,153); H::gotoxy(138,30); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,33,34,1,153); H::gotoxy(138,34); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,37,34,1,153); H::gotoxy(138,38); H::setcolor(151); cout << ": ";
	H::setcolor(150);H::gotoxy(153,30);cout << "FORMAT: DD/MM/YYYY";
	H::setcolor(150);H::gotoxy(153,34);cout << "FORMAT: DD/MM/YYYY";
	
	H::gotoxy(140,18); H::setcolor(151); cout <<"C~"<< ++(this->cropAutoId);
	H::gotoxy(140,22); H::setcolor(151); H::inputLetter(this->cropName, 18);
	H::gotoxy(140,26); H::setcolor(151); SelectSeason(140, 26, this->season);
	H::gotoxy(140,30); H::setcolor(151); H::inputDate(this->plaintingDate, '-',false);
	H::gotoxy(140,34); H::setcolor(151); H::inputDate(this->harvestDate, '-', true);
	H::gotoxy(140,38); H::setcolor(151); SelectStatus(140, 38, this->status);
}
void ManageCrop::InputCropFileExist(){
	H::drawBoxDoubleLineWithBG(138,17,34,1,153); H::gotoxy(138,18); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,21,34,1,153); H::gotoxy(138,22); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,25,34,1,153); H::gotoxy(138,26); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,29,34,1,153); H::gotoxy(138,30); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,33,34,1,153); H::gotoxy(138,34); H::setcolor(151); cout << ": ";
	H::drawBoxDoubleLineWithBG(138,37,34,1,153); H::gotoxy(138,38); H::setcolor(151); cout << ": ";
	H::setcolor(150);H::gotoxy(153,30);cout << "FORMAT: DD/MM/YYYY";
	H::setcolor(150);H::gotoxy(153,34);cout << "FORMAT: DD/MM/YYYY";
	
	H::gotoxy(140,18); H::setcolor(151); cout <<"C~"<< ++(this->cropAutoId);
	H::gotoxy(140,22); H::setcolor(151); H::inputLetter(this->cropName, 18);
	H::gotoxy(140,26); H::setcolor(151); SelectSeason(140, 26, this->season);
	H::gotoxy(140,30); H::setcolor(151); H::inputDate(this->plaintingDate, '-',false);
	H::gotoxy(140,34); H::setcolor(151); H::inputDate(this->harvestDate, '-', true);
	H::gotoxy(140,38); H::setcolor(151); SelectStatus(140, 38, this->status);
}
//Display
void ManageCrop::DisplayCrop(){
//	int i=0;
//	H::gotoxy(18,25); H::setcolor(232);
	cout << left 
	<< setw(2)  << "C~"
	<< setw(19) << this->cropAutoId
	<< setw(26) << this->cropName
	<< setw(24) << this->season
	<< setw(27) << this->plaintingDate
	<< setw(27) << this->harvestDate
	<< this->status << endl;
	
}
void ManageCrop::SelectSeason(int x, int y, char season[]) {
	const char* options[] = { "Wet", "Dry", "All" };
	int index = 0;
	char key;

	do {
		// Clear the area before printing (max length = 4 including null)
		H::gotoxy(x, y); H::setcolor(151);
		cout << "     "; // Padding to clear old word

		// Display current selection
		H::gotoxy(x, y); H::setcolor(151);
		cout << options[index];

		key = getch();

		if (key == 0 || key == -32) {
			char arrow = getch();
			switch (arrow) {
				case 72: case 75: // up or left
					index = (index - 1 + 3) % 3;
					break;
				case 80: case 77: // down or right
					index = (index + 1) % 3;
					break;
			}
		}
	} while (key != 13); // ENTER to confirm

	strcpy(season, options[index]);
}

void ManageCrop::SelectStatus(int x, int y, char status[]) {
	const char* options[] = { "Growing", "Harvested" };
	int index = 0;
	char key;

	do {
		// Clear area before printing (up to 12 characters)
		H::gotoxy(x, y); H::setcolor(151);
		cout << "             ";

		// Print current selection
		H::gotoxy(x, y); H::setcolor(151);
		cout << options[index];

		key = getch();

		if (key == 0 || key == -32) {
			char arrow = getch();
			switch (arrow) {
				case 72: case 75: // up or left
					index = (index - 1 + 2) % 2;
					break;
				case 80: case 77: // down or right
					index = (index + 1) % 2;
					break;
			}
		}
	} while (key != 13); // ENTER to confirm

	strcpy(status, options[index]);
}




#endif