#ifndef __MANAGEPROBLEM__H__
#define __MANAGEPROBLEM__H__
#include "ManageCrop.h"
#include "design.h"
class ManageProblem {
private:
    int problemAutoId, cropId;
    char cropName[20];
    char description[30];
    char dateReported[20]; 
    char status[15]; 
	
public:
	static constexpr const char* PRB_PATH = "Data/ProblemRecord.abms";
    // Setter
    void SetProblemAutoId(int problemAutoId);
    void SetCropName(const char* cropName);
    void SetDescription(const char* description);
    void SetDateReported(const char* dateReported);
    void SetStatus(const char* status);
    void SetCropId(int cropId);

    // Getter
    int GetProblemAutoId() const;
    const char* GetCropName() const;
    const char* GetDescription() const;
    const char* GetDateReported() const;
    const char* GetStatus() const;

	//Input
	void EditAllPro();
	void InputCropPro();
	void InputCropProFileExist();
	//Display
	void DisplayCropPro();
	//
    void SelectStatusPro(int x, int y, char[]); // Pending / Resolved
    void SelectDescription(int x, int y, char problemType[]);
};
//                             Body of prototype class ManageCrop
// Setter
void ManageProblem::SetProblemAutoId(int problemAutoId){
	this->problemAutoId = problemAutoId;
}
void ManageProblem::SetCropName(const char* cropName){
	strcpy(this->cropName, cropName);
}
void ManageProblem::SetDescription(const char* description){
	strcpy(this->description, description);
}
void ManageProblem::SetDateReported(const char* dateReported){
	strcpy(this->dateReported, dateReported);
}
void ManageProblem::SetStatus(const char* status){
	strcpy(this->status, status);
}
void ManageProblem::SetCropId(int cropId)
{
	this->cropId = cropId;
}
// Getter
int ManageProblem::GetProblemAutoId() const{
	return this->problemAutoId;
}
const char* ManageProblem::GetCropName() const{
	return this->cropName;
}
const char* ManageProblem::GetDescription() const{
	return this->description;
}
const char* ManageProblem::GetDateReported() const{
	return this->dateReported;
}
const char* ManageProblem::GetStatus() const{
	return this->status;
}
// edit all pro
void ManageProblem::EditAllPro(){
	H::setcursor(1,0);
	H::gotoxy(16,42);  H::setcolor(244); cout <<"PRO~"<< this->problemAutoId;
	H::gotoxy(41,42);  H::setcolor(244); cout <<"C~"<< this->cropId;
    H::gotoxy(66,42); H::setcolor(244); cout << this->cropName;
    H::gotoxy(94,42); this->SelectDescription(94,42, this->description); //H::setcolor(244); H::inputLetter(this->description, 30);
    H::gotoxy(126,42);  H::setcolor(244); Design::SetCurrentDate(this->dateReported, sizeof(this->dateReported)); cout << this->dateReported;
	H::setcolor(155); SelectStatusPro(158, 42, this->status);
	H::setcursor(0,0);
}

// Input Problem
void ManageProblem::InputCropPro(){
	H::setcursor(1,0);
	H::gotoxy(52,25);  H::setcolor(244); cout <<"PRO~"<< ++(this->problemAutoId);
    H::gotoxy(110,25); H::setcolor(244); cout <<"C~" << this->cropId;
    H::gotoxy(52,30); H::setcolor(244); cout << this->cropName;
    H::gotoxy(110,30); this->SelectDescription(110,30,this->description); //H::setcolor(244); H::inputLetter(this->description, 30);
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : DATE FORMAT : DD/MM/YYYY ], EXAMPLE : 01/01/2025";
    H::gotoxy(52,35);  H::setcolor(244); Design::SetCurrentDate(this->dateReported, sizeof(this->dateReported)); cout << this->dateReported;
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : PRESS ARROW KEY UP AND DOWN TO CHOOSE STATUS ]      "; 
	H::gotoxy(110,35); H::setcolor(244); SelectStatusPro(110, 35, this->status);
	H::setcursor(0,0);
}
void ManageProblem::InputCropProFileExist(){
	H::setcursor(1,0);
	H::gotoxy(52,25);  H::setcolor(244); cout <<"PRO~"<< ++(this->problemAutoId);
    H::gotoxy(110,25); H::setcolor(244); cout <<"C~" << this->cropId;
    H::gotoxy(52,30); H::setcolor(244); cout << this->cropName;
    H::gotoxy(110,30); this->SelectDescription(110,30,this->description); //H::setcolor(244); H::inputLetter(this->description, 30);
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : DATE FORMAT : DD/MM/YYYY ], EXAMPLE : 01/01/2025";
    H::gotoxy(52,35);  H::setcolor(244); Design::SetCurrentDate(this->dateReported, sizeof(this->dateReported)); cout << this->dateReported;
    H::gotoxy(29,41); H::setcolor(4); cout << "[ TIPS : PRESS ARROW KEY UP AND DOWN TO CHOOSE STATUS ]      "; 
	H::gotoxy(110,35); H::setcolor(244); SelectStatusPro(110, 35, this->status);
	H::setcursor(0,0);
}

// Display Problem
void ManageProblem::DisplayCropPro() {
	cout << left
	<< setw(4)  << "PRO~"
	<< setw(21) << this->problemAutoId
	<< setw(2)  << "C~"
	<< setw(23) << this->cropId
	<< setw(28) << this->cropName
	<< setw(32) << this->description
	<< setw(30) << this->dateReported
	<< this->status ;
}

// Select Status (Pending/Resolved)
void ManageProblem::SelectStatusPro(int x, int y, char status[]) {
    const char* options[] = { "Pending", "Resolved" };
    int index = 0;
    char key;

    do {
        H::gotoxy(x, y); H::setcolor(244);
        cout << "             ";
        H::gotoxy(x, y); H::setcolor(244);
        cout << options[index];

        key = getch();
        if (key == 0 || key == -32) {
            char arrow = getch();
            switch (arrow) {
                case 72: case 75: index = (index - 1 + 2) % 2; break;
                case 80: case 77: index = (index + 1) % 2; break;
            }
        }
    } while (key != 13);

    strcpy(status, options[index]);
}
void ManageProblem::SelectDescription(int x, int y, char problemType[])
{
	const char* options[] = { "Pest Infestation", "Fungal Disease", "Lack of Water" ,"Weather Damage"," Bacterial Disease","Overwatering","Soil Fertility Problem","Viral Disease","Weed Overgrowth","Nutrient Deficiency"};  
    int index = 0;
    char key;
    if (strlen(problemType) > 0) {
        for (int i = 0; i < 10; i++) {
            if (strcmp(problemType, options[i]) == 0) {
                index = i;
                break;
            }
        }
    }
    
    do {
        H::gotoxy(x,y); H::setcolor(244);
        cout << "                         "; 
        H::gotoxy(x,y); H::setcolor(244);
        cout << options[index];
        
        key = getch();
        
        if (key == 0 || key == -32) {
            char arrow = getch();
            switch (arrow) {
                case 72: case 75: 
                    index = (index - 1 + 10) % 10;
                    break;
                case 80: case 77: 
                    index = (index + 1) % 10;
                    break;
            }
        }
    } while (key != 13); 
    
    strcpy(problemType, options[index]);
}


#endif