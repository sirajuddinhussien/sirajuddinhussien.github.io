## DEFINE
available_table = 5
task_code = 100
table_booked = 0
price = 0
balance = 0
total_sales = 0
total_customer = 0
gold_package = 0
silver_package = 0
platinum_package = 0
revenue_silver = 0
revenue_gold = 0
revenue_platinum = 0

## TITLE
print("MOTHER'S DAY DINNER EVENT")

while task_code != 0 and table_booked != 5:
    print("\n======= Main Menu =======\n")
    print("Available table = ", available_table, "\n")
    print("Menu Code: \n[0] Exit \n[1] Book Tables\n")
    task_code = int(input("Enter Code : "))
    
    if task_code == 1:
        ## CUSTOMER INFORMATION
        print("\n====== Booking Info =======\n")
        client_name = str(input("Client's Name : "))
        attendee_number = int(input("Number of people dining : "))
        while attendee_number > 6 or attendee_number < 1:
            if attendee_number > 6:
                print("\n!! Only 6 people are allowed at a table !!\n")
            elif attendee_number < 1:
                print("\n!! Please enter a positive integer !!\n")
            attendee_number = int(input("Number of people dining : "))
        
        ## PACKAGE SELECTION
        print("\n======= Dining Package =======\n")
        print("\nPackage Code: \n[1] Silver Package - RM 80 per person \n[2] Gold Package - RM 90 per person \n[3] Platinum Package - RM 100 per person\n")
        chosen_package = int(input("Enter a Package Code : "))
        while chosen_package < 1 or chosen_package > 3:
            print("\n!! Please enter a valid package code !!\n")
            chosen_package = int(input("Enter a Package Code : "))
        if chosen_package == 1:
            price = 80
            package_type = "Silver (RM 80 per person)"
            receipt_price = price*attendee_number
            revenue_silver += receipt_price
            silver_package += 1
        elif chosen_package == 2:
            price = 90
            package_type = "Gold (RM 90 per person)"
            receipt_price = price*attendee_number
            revenue_gold += receipt_price
            gold_package += 1
        elif chosen_package == 3:
            price = 100
            package_type = "Platinum (RM 100 per person)"
            receipt_price = price*attendee_number
            revenue_platinum += receipt_price
            platinum_package += 1
        
        ## CUSTOMER RECEIPT COPY
        print("\n======== Receipt =======\n")
        table_booked += 1
        available_table -= 1
        total_customer += attendee_number
        deposit = receipt_price*(40/100)
        balance = receipt_price - deposit
        table_display = table_booked*2
        
        print("Client's Name : ", client_name)
        print("Number of people per table : ", attendee_number)
        print("Assigned table number : ",table_display)
        print("Package chosen : ", package_type)
        print("Total Price : RM ", receipt_price)
        print("Deposit (40% of total price) : RM ", deposit)
        print("Balance : RM ", balance)
        print("Table Number : ",table_display)

## SENSOR
if table_booked == 5:
    print("\n!! All the tables are booked !!\n")
print("\n======= Exit =======\n")
print("Goodbye - You are exiting the program")

## SALES REPORT
total_sales += revenue_platinum + revenue_gold + revenue_silver

print("\n======= Sales Report =======\n")

print("------ Tables & Customer Summary ------\n")
print("Total Bookings : ", table_booked)
print("Total number of customers : ", total_customer)
print("Remaining Tables : ", available_table)

print("\n------ Category Breakdown ------\n")
print("Total number of each dining package ordered : Silver [", silver_package,"], Gold [", gold_package,"], Platinum [", platinum_package,"]\n")
print("Revenues: \nSilver Package = RM ", revenue_silver, "\nGold Package = RM ", revenue_gold, "\nPlatinum Package = RM ", revenue_platinum)

print("\n------ Overall Sales ------\n")
print("Total Sales : RM ", total_sales)