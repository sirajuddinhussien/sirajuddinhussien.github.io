#include <fstream> 
#include <iomanip>
#include <cstdlib>
#include <cmath>
#include <iostream>
#include <ctime>

using namespace std;

//logo function
void logo1() {
    cout << "=========================================\n";
    cout << "     ABANG FAQIH BIG BOY RESTAURANT     \n";
    cout << "=========================================\n\n";

    cout << "            (  )   (   )  )\n";
    cout << "             ) (   )  (  (\n";
    cout << "             ( )  (    ) )\n";
    cout << "             _____________\n";
    cout << "            <_____________> ___\n";
    cout << "            |             |/ _ \\\n";
    cout << "            |               | | |\n";
    cout << "            |               |_| |\n";
    cout << "         ___|             |\\___/\n";
    cout << "        /    \\___________/    \\\n";
    cout << "        \\_____________________/\n\n";

    cout << "        \"BIG FOOD, BIG MOOD\"\n";

    cout << "\n=========================================\n\n" ;
    cout << "Address : Jln. Ohio Kota Bharu, ,Kelantan\n" ;
	cout << "Contact : +601112342885                  \n" ;
	cout << "\n=========================================\n\n" ;    
}

// line
void simpleline () {
	cout << "----------------------------------------------------------------------------------------------------------------------" << endl ;
}

void displayTime() {
    time_t now = time(0) ;
    char* dt = ctime(&now) ;

    string str(dt) ;

    string date = str.substr(0, 10) ;
    string timePart = str.substr(11, 8) ;
    string year = str.substr(20, 4) ;

    cout << "Date: " << date << " " << year << endl ; 
    cout << "Time: " << timePart << endl ;
}

// menu
void restaurantmenu () {
	cout << "===========================================================================================" << endl ;
	cout << "                                  ABANG FAQIH BIG BOY MENU                                 " << endl ;
	cout << "===========================================================================================" << endl << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| Code |          Set             |   Price   |               Description                 |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| S001 | Chicken  Burger Set Meal |  RM17.90  | *Delicious  spicy  prosperity burger with |" << endl ;
	cout << "|      | (Spicy)                  |           |  french fries and side coke               |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| S002 | Chicken  Wrap  Set  Meal |  RM15.90  | *Finger lickin  chicken  wrap loaded with |" << endl ;
	cout << "|      | (Original)               |           |  thai sauce and cup of sprite             |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| S003 | Nasi  Lemak  with Fried  |  RM21.90  | *Best-selling  Malaysian traditional food |" << endl ;
	cout << "|      | Chicken Set Meal (Spicy) |           |  Nasi  Lemak  paired with two spicy fried |" << endl ;
	cout << "|      |                          |           |  chicken and a side coke                  |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| S004 | Loaded Fries  with Spicy |  RM19.90  | *Fries bathed in delicious gravy with hot |" << endl ;
	cout << "|      | Chicken Popcorn Set Meal |           |  chicken popcorn  with side ice lemon tea |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	cout << "| S005 | Chicken Tenders with Abg |  RM23.90  | *Spiciest  chicken  tenders   with  onion |" << endl ;
	cout << "|      | Faqih Special  Sauce Set |           |  rings equipped with the secret recipe of |" << endl ;
	cout << "|      | Meal (Special Set)       |           |  abang  Faqih's  super  sauce             |" << endl ;
	cout << "+------+--------------------------+-----------+-------------------------------------------+" << endl ;
	
}

// simple division calculation
float multiply(float a, float b) {
	return a*b ;
}

// variable declaration
int i, k, n, p, sentinel1 , totalset1=0 , totalset2=0, totalset3=0, totalset4=0, totalset5=0, quantity, sentinel, totalcustomer=0;
string S001, S002, S003, S004, S005, custname, custaddress, custphone, setcode , setamount, custorder;
float custotalprice, sst, custfinalprice, fprice_set1, fprice_set2, fprice_set3;
float fprice_set4, fprice_set5, fsst, totalsale;

// main program
int main() {
	
	beginofprogram :
	// variables for admin verification
    string inputUser, inputPass;
    string fileUser, filePass;
    bool success1=false;
	
	// array variables
	string set[50] = { } ;
	float cprice[50] = { } ;
	float setquantity[50] = { } ;
	float fpriceforset[50] = { } ;
	string itemcode[50] = { } ;

	
	// set decimals to 2 only
	cout << setprecision(2) << fixed ;
	
    // loop for admin to input username and password innput (maximum 3 times)
    int i;
	k=3 ; 
	for (i=0; i < 3; i++) { 
		//k is the amount of attempts left
		//system("cls") ;
		
		// input from admin/user
		cout << "=============================Admin Verification=============================" << endl << endl ;
		
		cout << endl << k << " attempts left." << endl ;
		
    	cout << "Enter Username : ";
    	cin >> inputUser;
    	cout << "Enter Password : ";
    	cin >> inputPass;
	
		cout << endl << endl ;
		
    	// check/read file
    	ifstream file1("adminpw.txt");
    
		// open and check if username and password are correct	
    	if (file1.is_open()) {
    	    // file input
    	    while (file1 >> fileUser >> filePass) {
    	        if (inputUser == fileUser  && inputPass == filePass) {
    	            success1=true;
    	            break; 
    	        }
    	    }
    	    file1.close();
    	}	 
		
		// if file didnt exist
		else {
        	cout << "Error: Could not open credential file." << endl;
    		return 1;
    	}
    	
    	// customer program
		if (success1) {
			
			
			// welcome
			cout << "Welcome to Abang Faqih Big Boy !!!" << endl << endl ;
			
			
			// first sentinel for order for different customer
			sentinel=1 ;
			do {				
				// custotalprice and n set to 0 so doesnt overlap
				custotalprice=0 ;
				n=0 ;
				
				//system("cls") ;
				
				// logo display
				logo1() ;
				
				cout << "\n\n=============================CUSTOMER ORDER=============================" << endl << endl ;
				
				//customer input
				cout << "Customer Interface" << endl ;
				cout << "Enter Name : " ;
				getline (cin>>ws, custname) ;
				cout << "Enter Address : " ;
				getline (cin>>ws, custaddress) ;
				cout << "Enter Phone Number : " ;
				getline (cin>>ws, custphone) ;
				
				
				// second sentinel if customer wants to order more than 1 set
				sentinel1 = 1 ;
				while (sentinel1==1) {
					
					// table menu display
					restaurantmenu () ;
					cout << endl << endl ;
					
					
					// quantity must set to 0 so doesnt overlap
					quantity = 0 ;
					// customer choice of item/food input + jump statement for set code
					customercodevalidation :
					cout << "Enter Set Code : " ;
					cin >> setcode ;
					
					
					quantityvalidation :
					cout << "Enter Quantity : " ;
					cin >> quantity ;
					
					cout << endl ;
					
					// input validation to make sure quantity entered is an integer number
					if (quantity < 1) {
						cout << "\nPlease enter a number." << endl ;
						cin.clear() ;
						cin.ignore (1000,'\n') ;
						goto quantityvalidation ;
					}
					
					// storing the amount of set customer ordered
					if ( setcode=="S001" || setcode=="s001" ) {
						cprice[n] = 17.90 ;
						totalset1 += quantity ;
						setquantity[n] = quantity ;
						itemcode[n] = "SOO1" ;
						set[n] = "Chicken  Burger Set Meal (Spicy)" ;
					}
 					else if ( setcode=="S002" || setcode=="s002" ) {
 						cprice[n] = 15.90 ;
 						totalset2 += quantity ;
 						setquantity[n] = quantity ;
 						itemcode[n] = "SOO2" ;
 						set[n] = "Chicken  Wrap  Set  Meal (Original)" ;
 					}
					else if ( setcode=="S003" || setcode=="s003" ) {
						cprice[n] = 21.90 ;
						totalset3 += quantity ;
						setquantity[n] = quantity ;
						itemcode[n] = "SOO3" ;
						set[n] = "Nasi  Lemak  with Fried Chicken Set Meal (Spicy)" ;
					}
					else if ( setcode=="S004" || setcode=="s004" ) {
						cprice[n] = 19.90 ; 
						totalset4 += quantity ;
						setquantity[n] = quantity ;
						itemcode[n] = "SOO4" ;
						set[n] = "Loaded Fries  with Spicy Chicken Popcorn Set Meal" ;
					}
					else if ( setcode=="S005" || setcode=="s005" ) {
						cprice[n] = 23.90 ;
						totalset5 += quantity ;
						setquantity[n] = quantity ;
						itemcode[n] = "SOO5" ;
						set[n] = "Chicken Tenders with Abg Faqih Special Sauce Set Meal" ;
					}
					else {
						// jump statement for set code validation
						cout << "Invalid Menu Code!!! Please enter a valid code from the menu." << endl ;
						cin.clear() ;
						cin.ignore(1000, '\n') ;
						goto customercodevalidation ;
					}	
					
					// calculation for the price of the set ordered
					fpriceforset[n] = setquantity[n]*cprice[n] ;
					n++ ;
					
					// jump statement if customer wants to order more set
					customerorder :
					cout << "Do you wish to order more (Yes/No)? :" ;
					cin >> custorder ;
					
					cout << endl ;
					
					// input validation if customer want to buy more set
					if (custorder == "Yes" || custorder == "yes" || custorder == "YES" ) {
					    sentinel1 = 1 ;
					    //system ("cls") ;
					}
					else if (custorder == "no" || custorder == "No" || custorder == "NO" ){
					    sentinel1 = 0 ;
					}
					else {
						cout << "\nPlease enter Yes or No only." << endl ;
						cin.clear() ;
						cin.ignore(1000, '\n') ;
					    goto customerorder ;
					}
				}
				
				
				//system("cls") ;
				// customer receipt
				
				// receipt in another text file
				ofstream receiptFile("C:\\Users\\STUDENT\\Desktop\\siraqih csc\\RECEIPT.txt" , ios::app) ;
				if(!receiptFile) {
				 	cout << "Error creating receipt file!" << endl ;
			 		return 1 ;
				}
				
				receiptFile << setprecision(2) << fixed ;
				 
				logo1 () ;
				receiptFile << "=========================================\n";
    			receiptFile << "        ABANG FAQIH BIG BOY CAFE     \n";
    			receiptFile << "=========================================\n\n";
	
		    	receiptFile << "            (  )   (   )  )\n";
		    	receiptFile << "             ) (   )  (  (\n";
		    	receiptFile << "             ( )  (    ) )\n";			    	
				receiptFile << "             _____________\n";
		    	receiptFile << "            <_____________> ___\n";
		    	receiptFile << "            |             |/ _ \\\n";
		    	receiptFile << "            |               | | |\n";
		    	receiptFile << "            |               |_| |\n";	
		    	receiptFile << "         ___|             |\\___/\n";
   				receiptFile << "        /    \\___________/    \\\n";
		    	receiptFile << "        \\_____________________/\n\n";
		
	   	 		receiptFile << "        \"BIG FOOD, BIG MOOD\"\n";
	
		  		receiptFile << "\n=========================================\n\n" ;
	    		receiptFile << "Address : Jln. Ohio Kota Bharu, ,Kelantan\n" ;
				receiptFile << "Contact : +601112342885                  \n" ;
				receiptFile << "\n=========================================\n\n" ; 
				 
				cout << setw(45) << " " << setw(15) << "CUSTOMER RECEIPT" << endl ;
				receiptFile << setw(45) << " " << setw(15) << "CUSTOMER RECEIPT" << endl ;
				simpleline () ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
						
				cout << left << setw(15) << "Name" << setw(2) << ":" << custname << endl
					<< left << setw(15) << "Address" << setw(2) << ":" << custaddress << endl
					<< left << setw(15) << "Phone Number" << setw(2) << ":" << custphone << endl ;
				displayTime () ;
				cout << endl ;
				
				
				receiptFile << left << setw(15) << "Name" << setw(2) << ":" << custname << endl
					<< left << setw(15) << "Address" << setw(2) << ":" << custaddress << endl
					<< left << setw(15) << "Phone Number" << setw(2) << ":" << custphone << endl ;
				//receiptFile << displayTime () ;
				receiptFile << endl ;
				
				simpleline () ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
				
				 // receipt table 
				cout << left << setw(10) << "|Item Code" 
					<< setw(60) << "|Item Name"
					<< setw(15) << "|Quantity"
					<< setw(15) << "|Price (RM)"
					<< setw(17) << "|Total Price (RM)" << "|" << endl ;
					
				receiptFile << left << setw(10) << "|Item Code" 
					<< setw(60) << "|Item Name"
					<< setw(15) << "|Quantity"
					<< setw(15) << "|Price (RM)"
					<< setw(17) << "|Total Price (RM)" << "|" << endl ;
				
				simpleline() ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
				
				
				// list of set ordered and and price
				int p=0 ;
				for (p=0 ; p < n ; p++ ) {
					cout << left << setw(1) << "|" << setw(9) << itemcode[p]
						<< setw(1) << "|" << setw(59) << set[p]
						<< setw(1) << "|" << setw(14) << (int)setquantity[p] 
						<< setw(1) << "|" << setw(14) << cprice[p] 
						<< setw(1) << "|" << setw(16) << fpriceforset[p] << "|" << endl ;  
						
					receiptFile << left << setw(1) << "|" << setw(9) << itemcode[p]
						<< setw(1) << "|" << setw(59) << set[p]
						<< setw(1) << "|" << setw(14) << (int)setquantity[p] 
						<< setw(1) << "|" << setw(14) << cprice[p] 
						<< setw(1) << "|" << setw(16) << fpriceforset[p] << "|" << endl ;	
						
						custotalprice += fpriceforset[p] ;
				}
				
				// final price for customer order calculation 
				sst = multiply(custotalprice, 0.06) ;
				fsst += sst;
				custfinalprice = custotalprice + sst ;
					
				simpleline () ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
				
				cout << left << setw(100) << "|SST 6% (RM)"
					<< "|" << setw(16) << sst << "|" << endl ;

				receiptFile << left << setw(100) << "|SST 6% (RM)"
					<< "|" << setw(16) << sst << "|" << endl ;


				simpleline() ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;

				// final price for customer order
				cout << left << setw(100) << "|Final Price (RM)"
					<< "|" << setw(16) << custfinalprice << "|" << endl ;

				receiptFile << left << setw(100) << "|Final Price (RM)"
					<< "|" << setw(16) << custfinalprice << "|" << endl ;
				
				
				simpleline () ;
				receiptFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
				
				receiptFile.close() ;
					
				totalcustomer++;
				
				cout << endl << endl ;
				
				float paidprice = 0.00 , paidpricecumulative = 0.00 , balance = 0.00 ;
				
				// input payment
				paidpricevalidation :
				simpleline () ;
				cout << "Input Customer Payment (RM) : " ;
				cin >> paidprice ;
				cout << endl ;
				simpleline () ;
				
				// input validation to make sure quantity entered is an integer number
				if (paidprice < 0 ) {
					cout << "\nPlease enter the amount paid by the customer (can't be negative numbers)." << endl ;
					cin.clear() ;
					cin.ignore (1000,'\n') ;
					goto paidpricevalidation ;
				}
				 
				paidpricecumulative += paidprice ;
				balance = paidpricecumulative - custfinalprice ;  
				 
				if ( balance < 0.00 ) {
					cout << "Balance unpaid : " << balance << endl ;
					cout << "Please pay the remaining amount of RM" << balance << " :) " << endl ;
					goto paidpricevalidation ;
				} 
				else {
					cout << "Your Balance : " << balance << endl ;
					cout << "Thank you for your payment." << endl ;
				}
				simpleline () ;
				// for admin purpose , next customer order
				sentinelvalidation :
				cout << "Continue Yes-1 or No-0 : " ;
				
				// input validation for second sentinel 
				if ( !(cin>>sentinel) ) {
					cout << "\nPlease enter 1 or 0 only!" << endl ;
					cin.clear() ;
					cin.ignore(1000, '\n') ;
					goto sentinelvalidation ;
				}
				
				if ( sentinel != 1 && sentinel !=0 ) {
					cout << "\nPlease enter 1 or 0 only!" << endl ;
					cin.clear() ;
					cin.ignore(1000, '\n') ;
					goto sentinelvalidation ;
				}
				
				
				
			}while ( sentinel==1 ) ;
			
			//system("cls") ;
			// SUMMARY OF THE DAY
			
			// total price for each set purchased for the day calculation
			fprice_set1 = multiply(totalset1, 17.90) ;
			fprice_set2 = multiply(totalset2, 15.90) ;
			fprice_set3 = multiply(totalset3, 21.90); 
			fprice_set4 = multiply(totalset4, 19.90) ;
			fprice_set5 = multiply(totalset5, 23.90) ;
			
			// total sale for the day
			totalsale = ( fprice_set1 + fprice_set2 + fprice_set3 + fprice_set4 + fprice_set5 ) + fsst ;
			
			// summary of the day table receipt
			
			ofstream summaryFile("C:\\Users\\STUDENT\\Desktop\\siraqih csc\\DAILY_SALES_REPORT.txt" , ios::app) ;
			if(!summaryFile) {
			 	cout << "Error creating receipt file!" << endl ;
		 		return 1 ;
		 	}
			
			summaryFile << setprecision(2) << fixed ;
			
			// summary of the day receipt
			logo1() ;
			summaryFile << "=========================================\n";
    		summaryFile << "        ABANG FAQIH BIG BOY CAFE     \n";
    		summaryFile << "=========================================\n\n";
	
	    	summaryFile << "            (  )   (   )  )\n";
	    	summaryFile << "             ) (   )  (  (\n";
	    	summaryFile << "             ( )  (    ) )\n";
	    	summaryFile << "             _____________\n";
	    	summaryFile << "            <_____________> ___\n";
	    	summaryFile << "            |             |/ _ \\\n";
	    	summaryFile << "            |               | | |\n";
	    	summaryFile << "            |               |_| |\n";	
	    	summaryFile << "         ___|             |\\___/\n";
   			summaryFile << "        /    \\___________/    \\\n";
	    	summaryFile << "        \\_____________________/\n\n";
	
    		summaryFile << "        \"BIG FOOD, BIG MOOD\"\n";

		    summaryFile << "\n=========================================\n\n" ;
	    	summaryFile << "Address : Jln. Ohio Kota Bharu, ,Kelantan\n" ;
			summaryFile << "Contact : +601112342885                  \n" ;
			summaryFile << "\n=========================================\n\n" ;
			
			simpleline () ;
			
			cout << "SUMMARY OF THE DAY" << endl;
			simpleline() ;
			cout << left << setw(15) << "Item Code" 
				<< setw(60) << "Item Name"
				<< setw(15) << "Price (RM)"
				<< setw(15) << "Quantity"
				<< setw(15) << "Total Price (RM)" << endl ;
			simpleline() ;
			
			cout << left << setw(15) << "S001"
     			 << setw(60) << "Chicken Burger Set Meal"
     			 << setw(15) << "RM17.90"
     			 << setw(15) << totalset1
     			 << setw(15) << fprice_set1 << endl;

			cout << left << setw(15) << "S002"
     			 << setw(60) << "Chicken Wrap Set Meal"
     			 << setw(15) << "RM15.90"
     			 << setw(15) << totalset2
     			 << setw(15) << fprice_set2 << endl;

			cout << left << setw(15) << "S003"
        		 << setw(60) << "Nasi Lemak Fried Chicken"
        		 << setw(15) << "RM21.90"
     			 << setw(15) << totalset3
     			 << setw(15) << fprice_set3 << endl;

			cout << left << setw(15) << "S004"
     			 << setw(60) << "Loaded Fries Chicken Popcorn"
     			 << setw(15) << "RM19.90"
     		     << setw(15) << totalset4
     			 << setw(15) << fprice_set4 << endl;

			cout << left << setw(15) << "S005"
     			 << setw(60) << "Chicken Tenders Special"
     			 << setw(15) << "RM23.90"
     			 << setw(15) << totalset5
     			 << setw(15) << fprice_set5 << endl;
     		simpleline () ;
     		
     		cout << "Total customer : " << totalcustomer << endl;
     		cout << "Total sales today :RM " << totalsale << endl << endl ;
     		
     		// file summary of the day
     		
     		summaryFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
			
			summaryFile << "SUMMARY OF THE DAY" << endl;
			
			summaryFile << left << setw(15) << "Item Code" 
				<< setw(60) << "Item Name"
				<< setw(15) << "Price (RM)"
				<< setw(15) << "Quantity"
				<< setw(15) << "Total Price (RM)" << endl ;
			summaryFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
			
			summaryFile << left << setw(15) << "S001"
     			 << setw(60) << "Chicken Burger Set Meal"
     			 << setw(15) << "RM17.90"
     			 << setw(15) << totalset1
     			 << setw(15) << fprice_set1 << endl;

			summaryFile << left << setw(15) << "S002"
     			 << setw(60) << "Chicken Wrap Set Meal"
     			 << setw(15) << "RM15.90"
     			 << setw(15) << totalset2
     			 << setw(15) << fprice_set2 << endl;

			summaryFile << left << setw(15) << "S003"
        		 << setw(60) << "Nasi Lemak Fried Chicken"
        		 << setw(15) << "RM21.90"
     			 << setw(15) << totalset3
     			 << setw(15) << fprice_set3 << endl;

			summaryFile << left << setw(15) << "S004"
     			 << setw(60) << "Loaded Fries Chicken Popcorn"
     			 << setw(15) << "RM19.90"
     		     << setw(15) << totalset4
     			 << setw(15) << fprice_set4 << endl;

			summaryFile << left << setw(15) << "S005"
     			 << setw(60) << "Chicken Tenders Special"
     			 << setw(15) << "RM23.90"
     			 << setw(15) << totalset5
     			 << setw(15) << fprice_set5 << endl;
     		summaryFile << "----------------------------------------------------------------------------------------------------------------------" << endl ;
     		
     		summaryFile << "Total customer : " << totalcustomer << endl;
     		summaryFile << "Total sales today :RM " << totalsale << endl << endl ;
     		
     		summaryFile.close() ;
     		
     		
			cout << "end of program. Next day" << endl << endl << endl ;
			
			// jump statement to terminate the program
			goto beginofprogram ;
			
		}
		
		// output for wrong username/password, loop until 3 times only    
		else {
        	cout << "\nInvalid Username or Password. Access Denied." << endl;
        	k-- ;
    	}
    	
    	
	}
	
	// after 3 failed amount of attempts
	cout << "End of attempt. Fraud!!!" ;
	
	
	
	system("pause") ;
    return 0;
}  
