//Compiled Project, Assignment #4.
#include <iostream>
using namespace std;

int UserInput, LBound, UBound, Risk;
float StocksQty[99],LandQty[99], MetalQty[99], OtherQty[99];
int StockCount=0, LandCount=0, MetalCount=0, OtherCount=0;
float StocksPrice[99],LandPrice[99],MetalPrice[99],OtherPrice[99];
float StocksGain, LandGain, MetalGain, OtherGain;
string StocksName[99], LandName[99], MetalName[99], OtherName[99];

//Validation Function. [Module 1: Areedah Rehman]
bool ValidationFunction (int UserInput, int LBound, int UBound){
	if (UserInput>=LBound && UserInput<=UBound){
		return true;
	}
	else{
		cout<<"\nThe Input is Out Of Range. \nPlease try again.\n"<<endl;
		return false;
	}
}

//Add Investments Function. [Module 3: Fatima Amir]
void AddInvestments(){
	float Price, Quantity;
	string Name;
	LBound = 1;
	UBound = 5;

	cout<<"\n----Add Investments----"<<endl;
	do{
		cout<<"Pick an Option:"<<endl;
		cout<<"[1] Add Stocks. \n[2] Add Land. \n[3] Add Metal. \n[4] Add Other. \n[5] Exit to Main Menu."<<endl;
		cin>>UserInput;
		if(ValidationFunction(UserInput,LBound,UBound)&&UserInput!=5){
			//Add Investments Function. [Module 3: Fatima Amir]
			cout<<"Enter name: ";
		    cin>> Name;
		    cout<<"Enter price: ";
		    cin>>Price;
		    cout<<"Enter Quantity: ";
		    cin>>Quantity;
		    
			switch(UserInput){
				case 1:
					StocksName[StockCount]=Name;
					StocksPrice[StockCount]=Price;
					StocksQty[StockCount]=Quantity;
					StockCount++;
					break;
				case 2:
					LandName[LandCount]=Name;
					LandPrice[LandCount]=Price;
					LandQty[LandCount]=Quantity;
					LandCount++;
					break;
				case 3:
					MetalName[MetalCount]=Name;
					MetalPrice[MetalCount]=Price;
					MetalQty[MetalCount]=Quantity;
					MetalCount++;
					break;
				default:
					OtherName[OtherCount]=Name;
					OtherPrice[OtherCount]=Price;
					OtherQty[OtherCount]=Quantity;
					OtherCount++;
					break;}}
			cout<<endl;
	}while (UserInput!=5);
	UserInput=0;
}
	

//Remove Investments Function. [Module 3: Fatima Amir]
void RemoveInvestments (){
	int UserChoice;
	float PurchasePrice, SalePrice;
	LBound = 1;
	UBound = 5;
	
	cout<<"\n----Remove Investments----"<<endl;
	do {
		cout<<"Pick an Option:"<<endl;
		cout<<"[1] Remove Stocks. \n[2] Remove Land. \n[3] Remove Metal. \n[4] Remove Other. \n[5] Exit to Main Menu."<<endl;
		cin>>UserInput;
			
		if(ValidationFunction(UserInput,LBound,UBound)&&UserInput!=5){
			cout<<"Pick an Investment to Remove:"<<endl;
			
			switch (UserInput){
				case 1:
					for (int i=0; i<StockCount; i++){
					cout<<"\n["<<i+1<<"] "<<StocksName[i]<<endl;}
					UBound=StockCount;
					break;
				case 2:
					for(int i=0; i<LandCount; i++){
					cout<<"\n["<<i+1<<"] "<<LandName[i]<<endl;}
					UBound=LandCount;
					break;
				case 3:
					for(int i=0; i<MetalCount; i++){
					cout<<"\n["<<i+1<<"] "<<MetalName[i]<<endl;}
					UBound=MetalCount;
					break;
				case 4:
					for(int i=0; i<OtherCount; i++){
					cout<<"\n["<<i+1<<"] "<<OtherName[i]<<endl;}
					UBound=OtherCount;
					break;
				default:
					break;}
				
				cin>>UserChoice;
				cout<<"\nEnter Sale Price: "<<endl;
				cin>>SalePrice;
				LBound = 1;
				
				if(ValidationFunction(UserChoice, LBound, UBound)){
					switch (UserInput){
    				case 1:
    					PurchasePrice=StocksPrice[UserChoice-1]*StocksQty[UserChoice-1];
    					StocksGain=StocksGain+(SalePrice-PurchasePrice);
    
    					for (int i=UserChoice-1; i<StockCount; i++){
    						StocksName[i]=StocksName[i+1];
    						StocksPrice[i]=StocksPrice[i+1];
    						StocksQty[i]=StocksQty[i+1];}
    					StockCount--;
        				break;
        				
					case 2:
						PurchasePrice=LandPrice[UserChoice-1]*LandQty[UserChoice-1];
    					LandGain=LandGain+(SalePrice-PurchasePrice);
    					
        			for (int i=UserChoice-1; i<LandCount; i++){
    					LandName[i]=LandName[i+1];
    					LandPrice[i]=LandPrice[i+1];
    					LandQty[i]=LandQty[i+1];}
    				LandCount--;
        			break;
        			
    				case 3:
    					PurchasePrice=MetalPrice[UserChoice-1]*MetalQty[UserChoice-1];
    					MetalGain=MetalGain+(SalePrice-PurchasePrice);
    					
        			for (int i=UserChoice-1; i<MetalCount; i++){
    					MetalName[i]=MetalName[i+1];
    					MetalPrice[i]=MetalPrice[i+1];
    					MetalQty[i]=MetalQty[i+1];}
    				MetalCount--;
        			break;
        			
   					default:
   						PurchasePrice=OtherPrice[UserChoice-1]*OtherQty[UserChoice-1];
    					OtherGain=OtherGain+(SalePrice-PurchasePrice);
    					
        			for (int i=UserChoice-1; i<OtherCount; i++){
    					OtherName[i]=OtherName[i+1];
    					OtherPrice[i]=OtherPrice[i+1];
    					OtherQty[i]=OtherQty[i+1];}
    				OtherCount--;
        			break;}}}
        	cout<<endl;

	}while (UserInput!=5);
	UserInput=0;
}

//Sort Array Function. [Module 2: Ghousia Saeed]
void SortArray(float* Prices, string* Name, float* Qty, int Count){
	float TempPrice, TempQty;
	string TempName;
	
    for (int i = 0; i < Count - 1; i++) {
        for (int j = 0; j < Count - i - 1; j++) {
            if (*(Prices + j) > *(Prices + j + 1)) {
                
                //Swap Prices
                TempPrice = *(Prices + j);
                *(Prices + j) = *(Prices + j + 1);
                *(Prices + j + 1) = TempPrice;

                //Swap Names
                TempName = *(Name + j);
                *(Name + j) = *(Name + j + 1);
                *(Name + j + 1) = TempName;

                //Swap Quantities
                TempQty = *(Qty + j);
                *(Qty + j) = *(Qty + j + 1);
                *(Qty + j + 1) = TempQty;}}}
}

//Sort by Gain/Loss. [Module 2: Ghousia Saeed]
void DisplayGainLoss(){
	float v1=StocksGain, v2=LandGain, v3=MetalGain, v4=OtherGain, CurrentMax;
	
	for (int i=0; i<4; i++){
		CurrentMax=-99999;
		if (v1>CurrentMax){
			CurrentMax = v1;}
			
        if (v2>CurrentMax){
			CurrentMax = v2;} 
			
        if (v3>CurrentMax){
        	CurrentMax = v3;}
        	
        if (v4>CurrentMax){
		 CurrentMax = v4;}
	
		if (CurrentMax==v1){
            cout<<"StocksGain: "<<v1<<endl;
            v1 = -1000000;}
        
        else if (CurrentMax==v2){
            cout<<"LandGain: "<<v2<<endl;
            v2 = -1000000;}
            
        else if (CurrentMax == v3){
            cout<<"MetalGain: "<<v3<<endl;
            v3 = -1000000;}
            
        else{
            cout<<"OtherGain: "<<v4<< endl;
            v4 = -1000000;}}
}


//Search Function. [Module 2: Ghousia Saeed]
void SearchInvestment(){
    string Target="   ";
    int TargetPrice=-9999, Choice;
    bool Found=false;
    LBound=1;
    UBound=4;

    do{
        cout << "\nEnter Investment Category to Search In: "<<endl;
        cout<<"[1] Stocks\n[2] Land\n[3] Metal\n[4] Other"<<endl;
        cin >> UserInput;
        cout<<"Search by: [1] Price\n[2]Name"<<endl;
        cin>>Choice;
        if (Choice==1){
        	cout<<"Enter Price: "<<endl;
        	cin>>TargetPrice;}
        else{
        	cout<<"Enter The Investments Name: "<<endl;
        	cin>>Target;}
        
        if(ValidationFunction(UserInput, LBound, UBound)){
        	switch (UserInput){
        		case 1:
        			for (int i=0; i<StockCount; i++){
        				if (Target==StocksName[i]||TargetPrice==StocksPrice[i]){
        					cout<<"["<<i+1<<"] "<<StocksName[i]<<". Rs. "<<StocksPrice[i]<<" Qty: "<<StocksQty[i]<<endl;
							Found=true;}}
        			break;
        		case 2:
        			for (int i=0; i<LandCount; i++){
        				if (Target==LandName[i]||TargetPrice==LandPrice[i]){
        					cout<<"["<<i+1<<"] "<<LandName[i]<<". Rs. "<<LandPrice[i]<<" Qty: "<<LandQty[i]<<endl;
        					Found=true;}}
        			break;
        		case 3:
        			for (int i=0; i<MetalCount; i++){
        				if (Target==MetalName[i]||TargetPrice==MetalPrice[i]){
        					cout<<"["<<i+1<<"] "<<MetalName[i]<<". Rs. "<<MetalPrice[i]<<" Qty: "<<MetalQty[i]<<endl;
							Found=true;}}
        			break;
        		default:
        			for (int i=0; i<OtherCount; i++){
        				if (Target==OtherName[i]||TargetPrice==OtherPrice[i]){
        					cout<<"["<<i+1<<"] "<<OtherName[i]<<". Rs. "<<OtherPrice[i]<<" Qty: "<<OtherQty[i]<<endl;
							Found=true;}
        			break;}}
        	
        	if (!Found){
        		cout<<"Target Not Found!"<<endl;}
        
        cout<<"\nDo you Wish to Search Again?"<<endl;
        cout<<"[1] Yes \n[2] No"<<endl;
        cin>>UserInput;}
        
	}while (UserInput !=2);
    UserInput=0;
}


//Portfolio Summary. [Module 2: Ghousia Saeed]
void PortfolioSummary(){
    float TotalInvestment=0, NetGain=0, ROI, Best, Worst;
    
    //Calculating Total Investment
    for(int i=0; i<StockCount; i++){
    	TotalInvestment=TotalInvestment+StocksPrice[i];}
    	
    for(int i=0; i<LandCount; i++){
    	TotalInvestment=TotalInvestment+LandPrice[i];}
    	
    for(int i=0; i<MetalCount; i++){
    	TotalInvestment=TotalInvestment+MetalPrice[i];}
    	
    for(int i=0; i<OtherCount; i++){
    	TotalInvestment=TotalInvestment+OtherPrice[i];}
    	
    NetGain=StocksGain+LandGain+MetalGain+OtherGain;
    TotalInvestment=TotalInvestment+NetGain;
	
	//Calculating ROI
    ROI=(NetGain*100.0)/ TotalInvestment;

	//Finding the Best Investment
    Best = StocksGain;

    if(LandGain>Best){
    	Best=LandGain;}
    if(MetalGain>Best){
    	Best=MetalGain;}
    if(OtherGain>Best){
    	Best=OtherGain;}
    	
    //Finding the Worst Investment
	Worst=OtherGain;
	
	if(StocksGain<Worst){
		Worst=StocksGain;}
	if(LandGain<Worst){
		Worst=LandGain;}
	if(MetalGain<Worst){
		Worst=MetalGain;}
    
    cout << "\n---Portfolio Summary---" << endl;
    cout << "Total Money Invested: " << TotalInvestment << endl;
    cout << "Net Gain: " << NetGain << endl;
    cout << "ROI: " << ROI << "%" << endl;
    cout << "Best Investment: " << Best << endl;
    cout << "Worst Investment: " << Worst << "\n"<<endl;
}


//View Portfolio Menu. [Module 1: Areedah Rehman]
void ViewPortfolio ()
{
	LBound = 1;
	UBound = 6;
	cout<<"\n----View Portfolio----"<<endl;
	
	do{
		cout<<"Pick an Option:"<<endl;
		cout<<"[1] Sort by Category. \n[2] Sort by Price. \n[3] Sort by Gain or Loss."<<endl;
		cout<<"[4] View Portfolio Summary. \n[5] Search Portfolio. \n[6] Exit to Main Menu."<<endl;
		cin>>UserInput;
		
		if(ValidationFunction(UserInput, LBound,UBound)){
	
			switch (UserInput){
			case 1:
				//Sort By Category. [Module 2: Ghousia Saeed]
				if (StockCount>0){
					cout<<"\nStocks:"<<endl;
					for(int i=0; i<StockCount; i++){
						cout<<"["<<i+1<<"] "<<StocksName[i]<<endl;}
					cout<<"Total Stocks: "<<StockCount<<endl;}
				
				if (LandCount>0){
					cout<<"\nLand:"<<endl;
					for(int i=0; i<LandCount; i++){
						cout<<"["<<i+1<<"] "<<LandName[i]<<endl;}
					cout<<"Total Land: "<<LandCount<<endl;}
				
				if (MetalCount>0){
					cout<<"\nMetals:"<<endl;
					for(int i=0; i<MetalCount; i++){
						cout<<"["<<i+1<<"] "<<MetalName[i]<<endl;}
					cout<<"Total Metals: "<<MetalCount<<endl;}
				
				if (OtherCount>0){
					cout<<"\nOther:"<<endl;
					for(int i=0; i<OtherCount; i++){
						cout<<"["<<i+1<<"] "<<OtherName[i]<<endl;}
					cout<<"Total Others: "<<OtherCount<<endl<<endl;}
		
				break;
				
			case 2:
	
				if (StockCount>0){
					cout<<"\nStocks:"<<endl;
					SortArray(StocksPrice, StocksName, StocksQty, StockCount);
					for(int i=0; i<StockCount; i++){
						cout<<"["<<i+1<<"] "<<StocksName[i]<<". Rs. "<<StocksPrice[i]<<". Qty: "<<StocksQty[i]<<endl;}}
				
				if (LandCount>0){
					cout<<"\nLand:"<<endl;
					SortArray(LandPrice, LandName, LandQty, LandCount);
					for(int i=0; i<LandCount; i++){
						cout<<"["<<i+1<<"] "<<LandName[i]<<". Rs. "<<LandPrice[i]<<". Qty: "<<LandQty[i]<<endl;}}
					
				if (MetalCount>0){
					cout<<"\nMetal:"<<endl;
					SortArray(MetalPrice, MetalName, MetalQty, MetalCount);
					for(int i=0; i<MetalCount; i++){
						cout<<"["<<i+1<<"] "<<MetalName[i]<<". Rs. "<<MetalPrice[i]<<". Qty: "<<MetalQty[i]<<endl;}}
				
				if (OtherCount>0){
					cout<<"\nOther:"<<endl;
					SortArray(OtherPrice, OtherName, OtherQty, OtherCount);
					for(int i=0; i<StockCount; i++){
						cout<<"["<<i+1<<"] "<<OtherName[i]<<". Rs. "<<OtherPrice[i]<<". Qty: "<<OtherQty[i]<<endl;}}
				break;
				
			case 3:
				cout<<"\n";
				DisplayGainLoss();
				break;
			case 4:
				cout<<"\n";
				PortfolioSummary();
				break;
			case 5:
				cout<<"\n";
				SearchInvestment();
			default:
				break;}}
	}while (UserInput!=6);
	
	UserInput=0;
}

//Risk Calculator. [Module 1: Areedah Rehman]
int RiskCalculator(){
	int Ans;
	float RiskScore=0;
	
	cout<<"RISK CALCULATOR:"<<endl<<endl;
	cout<<"Q1. How long do you plan to keep this money invested before you need to withdraw a significant portion?"<<endl;
	cout<<"[1] Less than 2 years\n[2] 3 to 7 years\n[3] More than 7 years"<<endl;
	cin>>Ans;
	switch(Ans){
		case 1:
			RiskScore+=1;
			break;	
		case 2:
			RiskScore+=1.5;
			break;
		case 3:
			RiskScore+=2;
			break;}
	cout<<endl;
			
	cout<<"Q2. If your investment portfolio dropped 20% in value over one month, what would your most likely reaction be?"<<endl;
	cout<<"[1] Sell everything immediately to prevent further losses."<<endl;
	cout<<"[2] Do nothing and wait for the market to recover."<<endl;
	cout<<"[3] See it as a buying opportunity and invest more money."<<endl;
	cin>>Ans;
	switch(Ans){
		case 1:
			RiskScore+=1;
			break;	
		case 2:
			RiskScore+=1.5;
			break;
		case 3:
			RiskScore+=2;
			break;}
	cout<<endl;
			
	cout<<"Q3. What is your primary goal for this specific pool of money?"<<endl;
	cout<<"[1] Preservation: I cannot afford to lose my initial investment."<<endl;
	cout<<"[2] Balanced: I want moderate growth with some protection against loss."<<endl;
	cout<<"[3] Aggressive Growth: I want the highest possible returns over the long term."<<endl;
	cin>>Ans;
	switch(Ans){
		case 1:
			RiskScore+=1;
			break;	
		case 2:
			RiskScore+=1.5;
			break;
		case 3:
			RiskScore+=2;
			break;}
	cout<<endl;
			
	cout<<"Q4. How would you describe your current 'emergency fund' (savings set aside for unexpected costs)?"<<endl;
	cout<<"[1] Non-existent; this investment is my safety net."<<endl;
	cout<<"[2] Moderate; I have about 3 months of expenses saved elsewhere."<<endl;
	cout<<"[3] Very Secure; I have 6+ months of expenses and steady income."<<endl;
	cin>>Ans;
	switch(Ans){
		case 1:
			RiskScore+=1;
			break;	
		case 2:
			RiskScore+=1.5;
			break;
		case 3:
			RiskScore+=2;
			break;}
	cout<<endl;
	
	cout<<"Q5. Which statement best describes your understanding of the relationship between risk and reward?"<<endl;
	cout<<"[1] I am very uncomfortable with any loss, even if it means low returns."<<endl;
	cout<<"[2] I understand that markets fluctuate, and I can tolerate occasional dips."<<endl;
	cout<<"[3] I am an experienced investor and know that higher risk is necessary for higher growth."<<endl;
	cin>>Ans;
	switch(Ans){
		case 1:
			RiskScore+=1;
			break;	
		case 2:
			RiskScore+=1.5;
			break;
		case 3:
			RiskScore+=2;
			break;}
	cout<<endl;
	
	return RiskScore;
}

//Display Investments. [Module 4: Hamza Ilyas]
void DisplayInvestments(float principal,float annualrate, int year, int years, float currentvalue, float cumulativegain, float annualgain, float roi)
{
	cout << "\n--- Investment Report ---"<<endl;
    cout << "Principal: " << principal << endl;
    cout << "Rate: " << annualrate << "%"<<endl;
    cout << "Years: " << years << endl;
    cout << "Final Value: " << currentvalue << endl;
    cout << "Total Gain: " << cumulativegain << endl;
    cout << "ROI: " << roi <<endl;
    cout<<endl;
    
    if ((Risk==1&&annualrate<8)||(Risk==2&&annualrate<=15)||(Risk==3&&annualrate>15)){
    	cout<<"Suitable Investment Based on your Risk Profile"<<endl;}
    else{
    	cout<<"Unsuitable Investment Based on your Risk Profile"<<endl;}

    // Benchmark Info
    cout << "Benchmarks:";
    cout << "PSX ~15% | Gold ~12% | NSC ~12.5%\n"<<endl;
}


//Interest Calculator Function [Module 4: Hamza Ilyas]
void SimpleInterest(float principal, float annualrate, int years){
	int year,breakevenyear = -1;
	float currentvalue,cumulativegain,annualgain,roi;
	
	year = 1;
	currentvalue = principal;
	cumulativegain = 0;
	

	while(year<=years)
	{
		annualgain = currentvalue*(annualrate/100);
		currentvalue = currentvalue+annualgain;
		cumulativegain =cumulativegain+annualgain;
		roi = ((currentvalue - principal) / principal) * 100;
		if(currentvalue > principal && breakevenyear == -1){
    		breakevenyear = year;}
		year =year+1;
	} 
DisplayInvestments(principal,annualrate,year,years,currentvalue,cumulativegain, annualgain, roi);
}


//Viability Function. [Module 4: Hamza Ilyas]
void CalculateViability(){
	bool Valid=false;
	float principal,principal2,annualrate, annualrate2;
	int years, years2, Choice=0;
	UserInput=0;
	
while(true){
	cout<<"Do you wish to calculate your Risk Profile?\n[1] Yes\n[2] I know my Risk Profile"<<endl;
	cin>>UserInput;
	LBound=1;
	UBound=2;
	Valid=ValidationFunction(UserInput, LBound, UBound);
	if (Valid){
		switch(UserInput){
			case 1:
				cout<<endl;
				Risk=RiskCalculator();
				break;
			case 2:
				cout<<"[1] Low Risk\n[2] Medium Risk\n[3] High Risk"<<endl;
				cin>>Choice;
				break;}
	
		if ((Risk>=5.0 && Risk<7.0)||Choice==1){
			Risk=1;
			cout<<"Your Profile is set as Low Risk."<<endl;}
		else if ((Risk>=7.0&&Risk<9.0)||Choice==2){
			Risk=2;
			cout<<"You Profile is set as Medium Risk."<<endl;}
		else{
			Risk=3;
			cout<<"Your Profile is set as High Risk."<<endl;}
	
		cout<<"\nTo Calculate the Viability of your investment, Enter the following data:"<<endl;
		cout<<"[1] Principal Amount:"<<endl;
		cin>>principal;
		cout<<"[2] Annual Rate(%):"<<endl;
		cin>>annualrate;
		cout<<"[3] Tenure(years):"<<endl;
		cin>>years;
		SimpleInterest(principal, annualrate, years);

		cout<<"\nDo you want to compare two investments?\n[1] Yes\n[2] No\n"<<endl;
		cin>>Choice;

		if(Choice==1){ 
			cout<<"Enter the following data for the second option:"<<endl;
			cout<<"[1] Principal Amount: "<<endl;
			cin>> principal2;
			cout<<"[2] Annual Rate(%): "<<endl;
			cin>> annualrate2;
			cout<<"[3] Tenure(years): "<<endl;
			cin>> years2;
			SimpleInterest(principal2, annualrate2, years2);}
		break;}}
	
}


//Main Menu. [Module 1: Areedah Rehman]
int main(){	
	int WorkFlow=0;
	UserInput=0;
	LBound = 1;
	UBound = 5;
	
	cout<<"---Financial Portfolio Analyser---"<<endl;
			
	while (true){
		if (WorkFlow==0){
		LBound=1;
		UBound=3;

		cout<<"\n----Main Menu----"<<endl;
		cout<<"Pick an Option:"<<endl;
		cout<<"[1] Add Investments"<<endl;
		cout<<"[2] Calculate Viability."<<endl;
		cin>>UserInput;
			
		if(ValidationFunction(UserInput, LBound, UBound)){
			switch(UserInput){
				case 1:
					WorkFlow++;
					cout<<endl;
					AddInvestments();
					break;
				case 2:
					cout<<endl;
					CalculateViability();
					break;}}}
	else{
		LBound=1;
		UBound=5;
		do{
			cout<<"\n----Main Menu----"<<endl;
			cout<<"Pick an Option:"<<endl;
			cout<<"[1] View Portfolio. \n[2] Add Investments. \n[3] Remove Investments."<<endl;
			cout<<"[4] Calculate Viability. \n[5] Exit Program."<<endl;
			cin>>UserInput;
	
			if (ValidationFunction(UserInput, LBound, UBound)){

				switch (UserInput){
					case 1:
						cout<<"\n";
						ViewPortfolio();
						break;
					case 2:
						cout<<"\n";
						AddInvestments();
						break;
					case 3:
						cout<<"\n";
						RemoveInvestments();
						break;
					case 4:
						cout<<"\n";
						CalculateViability();
						break;
					default:
						cout<<"\n";
						cout<<"Exiting Program!"<<endl;
						break;}}
	}while (UserInput!=5);}}
	
return 0;}
