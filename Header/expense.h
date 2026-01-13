#ifndef __INC_EXPENSE_H__
#define __INC_EXPENSE_H__
#include "ANTHinsyOOP"
#include "Design_All_Expense.h"
#include "design.h"
class Expense{
	private:
    	int expenseAutoId;
    	char expenseType[20];
    	char description[36];
    	double unitPrice, quantity;
   		double amount;
    char date[11];
	public:
		Expense();
		static constexpr const char* EXPENSE_PATH = "Data/ExpenseRecord.abms";
		
		void SetExpenseAutoId(int expenseAutoId);
		void SetQuantity(int quantity);
		void SetExpenseType(const char* expenseType);
		void SetDescription(const char* description);
		void SetUnitPrice(double unitPrice);
		void SetAmount(double amount);
		void SetDate(const char* date);
		
		int GetExpenseAutoId() const;
		int GetQuantity() const;
		const char* GetExpenseType() const;
		const char* GetDescription() const;
		double GetUnitPrice() const;
		double GetAmount() const;
		const char* GetDate() const;
		void CalculateAmount();
		
    	void EditAll_Update();
    	void InputExpense();
    	void InputExpenseFileExist();
    	void DisplayExpense();
    	void SelectExpenseType(int x, int y, char expenseType[]);
};


void Expense::SetExpenseAutoId(int expenseAutoId) {
    this->expenseAutoId = expenseAutoId;
}

void Expense::SetQuantity(int quantity) {
    this->quantity = quantity;
    CalculateAmount();
}

void Expense::SetExpenseType(const char* expenseType) {
    strcpy(this->expenseType, expenseType);
}

void Expense::SetDescription(const char* description) {
    strcpy(this->description, description);
}

void Expense::SetUnitPrice(double unitPrice) {
    this->unitPrice = unitPrice;
    CalculateAmount();
}

void Expense::SetAmount(double amount) {
    this->amount = amount;
}

void Expense::SetDate(const char* date) {
    strcpy(this->date, date);
}

//Getter
int Expense::GetExpenseAutoId() const {
    return this->expenseAutoId;
}

int Expense::GetQuantity() const {
    return this->quantity;
}

const char* Expense::GetExpenseType() const {
    return this->expenseType;
}

const char* Expense::GetDescription() const {
    return this->description;
}

double Expense::GetUnitPrice() const {
    return this->unitPrice;
}

double Expense::GetAmount() const {
    return this->amount;
}

const char* Expense::GetDate() const {
    return this->date;
}

void Expense::CalculateAmount() {
    this->amount = this->quantity * this->unitPrice;
}
Expense::Expense() : expenseAutoId(0), quantity(0), unitPrice(0.0), amount(0.0) {
	strcpy(expenseType, "");
	strcpy(description, "");
	strcpy(date, "");
	}
void Expense::EditAll_Update() {
	H::setcursor(1,0);
	
	string strQty, strPrice;
    H::gotoxy(25, 35); H::setcolor(223); cout << "E~"<< this->expenseAutoId;
    H::setcolor(223);SelectExpenseType(37, 35, expenseType);
    H::gotoxy(65,35); H::setcolor(223); H::inputLetter(this->description, 25);
    h:
    H::setcolor(223);H::gotoxy(90,35);this->quantity = stod(H::inputUNumber(strQty,7));
    if(this->quantity <= 0)
    {
    	H::foreColor(223);H::gotoxy(50,37);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 0";
    	H::delay(3000);
    	Design::clearText(50,37,52,244);
    	Design::clearText(90,35,9,223);
    	goto h;
	}
	a:
    H::setcolor(223);H::gotoxy(108,35);cout << "$";this->unitPrice = stod(H::inputUNumber(strPrice,7));
    if(this->unitPrice <= 0)
    {
    	H::foreColor(244);H::gotoxy(50,37);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$";
    	H::delay(3000);
    	Design::clearText(50,37,68,244);
    	Design::clearText(108,35,9,223);
    	goto a;
	}
	
    H::gotoxy(128,35); this->CalculateAmount();H::setcolor(223); cout << "$" << fixed << setprecision(2) << this->amount;
    H::setcolor(223);H::gotoxy(145,35); Design::SetCurrentDate2(this->date, 11); cout << this->date;
	H::setcursor(0,0);
}
void Expense::InputExpense() {
	H::setcursor(1,0);
	string strQty, strPrice;
    H::gotoxy(100,19); H::setcolor(223); cout << "E~"<< (this->expenseAutoId++);
    H::gotoxy(100,23); H::setcolor(223); SelectExpenseType(100, 23, expenseType);
    H::gotoxy(100,27); H::setcolor(223); H::inputLetter(this->description, 25);
    h:
    H::gotoxy(100,31); H::setcolor(223); this->quantity = stod(H::inputUNumber(strQty,7));
    if(this->quantity <= 0)
    {
    	H::foreColor(244);H::gotoxy(55,33);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 0";
    	H::delay(3000);
    	Design::clearText(55,33,52,244);
    	Design::clearText(100,31,9,223);
    	goto h;
	}
	j:
    H::gotoxy(100,35); H::setcolor(223); cout << "$";this->unitPrice = stod(H::inputUNumber(strPrice,7));
    if(this->unitPrice <= 0)
    {
    	H::foreColor(244);H::gotoxy(55,37);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$";
    	H::delay(3000);
    	Design::clearText(55,37,68,244);
    	Design::clearText(100,35,9,223);
    	goto j;
	}
    H::gotoxy(100,39); H::setcolor(223); Design::SetCurrentDate2(this->date, 11); cout << this->date;
    H::gotoxy(100,43); this->CalculateAmount();H::setcolor(223); cout << "$" << fixed << setprecision(2) << this->amount;
    H::setcursor(0,0);
}
void Expense::InputExpenseFileExist() {
	H::setcursor(1,0);
	string strQty, strPrice;
    H::gotoxy(100,19); H::setcolor(223); cout << "E~"<< (this->expenseAutoId++);
    H::gotoxy(100,23); H::setcolor(223); SelectExpenseType(100, 23, expenseType);
    H::gotoxy(100,27); H::setcolor(223); H::inputLetter(this->description, 25);
    h:
    H::gotoxy(100,31); H::setcolor(223); this->quantity = stod(H::inputUNumber(strQty,7));
    if(this->quantity <= 0)
    {
    	H::foreColor(244);H::gotoxy(55,33);cout << "!WARNING, QUANTITY STOCK SHOULD BE GREATER THAN 0";
    	H::delay(3000);
    	Design::clearText(55,33,52,244);
    	Design::clearText(100,31,9,223);
    	goto h;
	}
	j:
    H::gotoxy(100,35); H::setcolor(223); cout << "$";this->unitPrice = stod(H::inputUNumber(strPrice,7));
    if(this->unitPrice <= 0)
    {
    	H::foreColor(244);H::gotoxy(55,37);cout << "!WARNING, PRICE OF CROP SHOULD BE GREATER THAN 0$";
    	H::delay(3000);
    	Design::clearText(55,37,68,244);
    	Design::clearText(100,35,9,223);
    	goto j;
	}
    H::gotoxy(100,39); H::setcolor(223); Design::SetCurrentDate2(this->date, 11); cout << this->date;
    H::gotoxy(100,43); this->CalculateAmount();H::setcolor(223); cout << "$" << fixed << setprecision(2) << this->amount;
    H::setcursor(0,0);
}


//Display
void Expense::DisplayExpense() {

    cout << left
    << setw(2)  << "E~"
    << setw(10)  << this->expenseAutoId
    << setw(28) << this->expenseType
    << setw(25) << this->description
    << setw(18) << this->quantity
    << setw(1) << "$"
    << setw(19) << fixed << setprecision(2) << this->unitPrice
    << setw(1) << "$"
    << setw(16) << this->amount
    << setw(14) << this->date << endl;
}
void Expense::SelectExpenseType(int x, int y, char expenseType[]) {
    const char* options[] = { "Seeds", "Fertilizers", "Labor" ,"Pesticides","Water costs","Equipment","Electricity","Other"};  
    int index = 0;
    char key;
    if (strlen(expenseType) > 0) {
        for (int i = 0; i < 8; i++) {
            if (strcmp(expenseType, options[i]) == 0) {
                index = i;
                break;
            }
        }
    }
    
    do {
        H::gotoxy(x,y); H::setcolor(223);
        cout << "               "; 
        H::gotoxy(x,y); H::setcolor(223);
        cout << options[index];
        
        key = getch();
        
        if (key == 0 || key == -32) {
            char arrow = getch();
            switch (arrow) {
                case 72: case 75: 
                    index = (index - 1 + 8) % 8;
                    break;
                case 80: case 77: 
                    index = (index + 1) % 8;
                    break;
            }
        }
    } while (key != 13); 
    
    strcpy(expenseType, options[index]);
}



#endif
