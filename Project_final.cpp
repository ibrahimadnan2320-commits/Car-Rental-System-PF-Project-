#include <iostream>
using namespace std;

int main()
{
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //login part for system security
    char u_n[50]; //user name
    char pw[50]; //password

    cout<<"\n============================================\n";
    cout<<"        WELCOME TO CAR RENTAL SYSTEM        \n";
    cout<<"============================================\n";
   
    //hint to make it easy to login
    cout<<"\n----------------- LOGIN -----------------\n";
    cout<<"\n* SYSTEM HINT *";
    cout<<"\nUsername: admin (All Lower Case )";
    cout<<"\nPassword: 1234\n";
    cout<<"-----------------------------------------\n";
    
    //username loop
    while(1) 
    {
        cout<<"\nEnter Username (or 'N' to exit): ";
        cin>>u_n; //user name
        
        //checking if user wants to exit
        if((u_n[0]=='N'||u_n[0]=='n')&&u_n[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        //checking if username is exactly admin
        if(u_n[0]=='a'&&u_n[1]=='d'&&u_n[2]=='m'&&u_n[3]=='i'&&u_n[4]=='n'&&u_n[5]=='\0') 
        {
           break; //Correct input, break out of loop!
        }
        else
        {
           cout<<"\n[ERROR]: Invalid Username. Please try again.\n";
        }
    }
   
    //password loop
    while(1) 
    {
        cout<<"Enter Password (or 'N' to exit): ";
        cin>>pw; //password
        
        if((pw[0]=='N'||pw[0]=='n')&&pw[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }

        //verifying the 1234 password
        if(pw[0]=='1'&&pw[1]=='2'&&pw[2]=='3'&&pw[3]=='4'&&pw[4]=='\0') 
        {
            cout<<"\n>>> Login Successful! Welcome to the Dashboard. <<<\n";
            break; //Correct password, break out of loop!
        }
        else
        {
           cout<<"\n[ERROR]: Invalid Password. Please try again.\n";
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //showing available cars and taking user choice
    char m_i[50]; //model input
    char s_c_m='\0'; //selected car model
    int s_c_n=0; //selected car number
    int r_p_d=0; //rent per day

    cout<<"\n-------------------------------------------------------------------------\n";
    cout<<"                             AVAILABLE CARS                              \n";
    cout<<"-------------------------------------------------------------------------\n";
    cout<<" [A] Honda Civic    (Power: 158HP, Mileage: 14 km/l) -> Rs. 5000/day\n";
    cout<<" [B] Toyota Corolla (Power: 138HP, Mileage: 15 km/l) -> Rs. 4500/day\n";
    cout<<" [C] Suzuki Swift   (Power: 90HP,  Mileage: 18 km/l) -> Rs. 3000/day\n";
    cout<<"-------------------------------------------------------------------------\n";

    //car selection loop
    while(1) 
    {
        cout<<"\nEnter the model letter you want to rent (A, B, or C) or 'N' to exit: ";
        cin>>m_i; //model input

        if((m_i[0]=='N'||m_i[0]=='n')&&m_i[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }

        //stop if they enter more than one character like aaa
        if(m_i[1]!='\0') 
        {
            cout<<"\n[ERROR]: Invalid multi-character selection. Please try again.\n";
        }
        else 
        {
            //assigning values based on car selection
            if(m_i[0]=='A'||m_i[0]=='a') 
            {
               s_c_m='A'; 
               s_c_n=1010; 
               r_p_d=5000; 
               cout<<"\n-> Success: You selected Honda Civic. Premium comfort choice.\n";
               break;
            }
            else if(m_i[0]=='B'||m_i[0]=='b') 
            {
                s_c_m='B'; 
                s_c_n=2020; 
                r_p_d=4500; 
                cout<<"\n-> Success: You selected Toyota Corolla. Trusted reliability choice.\n";
                break;
            }
            else if(m_i[0]=='C'||m_i[0]=='c') 
            {
               s_c_m='C'; 
               s_c_n=7474; 
               r_p_d=3000; 
               cout<<"\n-> Success: You selected Suzuki Swift. Optimal economy choice.\n";
               break;
            }
            else
            {
                cout<<"\n[ERROR]: Invalid selection option. Please try again.\n";
            }
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //getting customer cnic details
    char id_n[50]; //id number for cnic
    
    cout<<"\n---------------------------------------------------\n";
    cout<<"                RENTAL INFORMATION                 \n";
    cout<<"---------------------------------------------------\n";
    
    //cnic loop
    while(1) 
    {
        cout<<"Enter CNIC number (Format: XXXXX-XXXXXXX-X) or 'N' to exit: ";
        cin>>id_n; //id number for cnic
        
        if((id_n[0]=='N'||id_n[0]=='n')&&id_n[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        int id_len=0; //length counter for cnic
        //manually counting the length of the string
        for(int i=0;id_n[i]!='\0';i++) 
        {
            id_len=id_len+1; 
        }
        
        //making sure length is strictly 15
        if(id_len!=15) 
        {
            cout<<"\n[ERROR]: Invalid CNIC character length. Please try again.\n\n";
        }
        else 
        {
            int format_error=0; //flag to detect structural issues
            
            //checking dashes and digits safely
            for(int i=0;i<15;i++) 
            {
                if(i==5||i==13) 
                {
                    if(id_n[i]!='-') 
                    {
                       cout<<"\n[ERROR]: Invalid hyphen placement formatting. Please try again.\n\n";
                       format_error=1;
                       break; 
                    }
                } 
                else 
                {
                    if(id_n[i]<'0'||id_n[i]>'9') 
                    {
                        cout<<"\n[ERROR]: CNIC parameters must contain digits only. Please try again.\n\n";
                        format_error=1;
                        break; 
                    }
                }
            }
            
            //If no format errors were found, break out of loop!
            if(format_error==0) 
            {
                break; 
            }
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //asking for phone number
    char c_n[50]; //contact number
    
    //contact loop
    while(1) 
    {
        cout<<"Enter Contact number (Format: XXXX-YYYYYYY) or 'N' to exit: ";
        cin>>c_n; //contact number
        
        if((c_n[0]=='N'||c_n[0]=='n')&&c_n[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        int c_len=0; //length counter for contact
        //manually counting the length of the contact string
        for(int i=0;c_n[i]!='\0';i++) 
        {
            c_len=c_len+1; 
        }
        
        //verifying contact length is exactly 12
        if(c_len!=12) 
        {
            cout<<"\n[ERROR]: Invalid contact tracking length. Please try again.\n\n";
        }
        else 
        {
            int format_error=0;
            
            //validating hyphen in the middle
            for(int i=0;i<12;i++) 
            {
                if(i==4) 
                {
                   if(c_n[i]!='-') 
                   {
                       cout<<"\n[ERROR]: Missing structural divider dash. Please try again.\n\n";
                       format_error=1;
                       break;
                   }
                } 
                else 
                {
                   if(c_n[i]<'0'||c_n[i]>'9') 
                   {
                      cout<<"\n[ERROR]: Mobile numeric fields contain bad data. Please try again.\n\n";
                      format_error=1;
                      break;
                   }
                }
            }
            
            if(format_error==0) 
            {
                break; //Input is perfect, move forward!
            }
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //strict check for gmail address
    char e_a[100]; //email address
    
    //email loop
    while(1) 
    {
        int l=0; //length of string
        int at_c=0; //at count for @
        
        cout<<"Enter Email Address (Must end strictly with @gmail.com) or 'N' to exit: ";
        cin>>e_a; 
        
        if((e_a[0]=='N'||e_a[0]=='n')&&e_a[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        //calculating length and counting at symbols
        for(int i=0;e_a[i]!='\0';i++) 
        {
            l=l+1; 
            if(e_a[i]=='@') 
            {
               at_c=at_c+1; 
            }
        }
        
        int v_e=1; //valid email flag

        //must be at least one character before @
        if(e_a[0]=='@') 
        {
            v_e=0; 
        }
        
        //checking if we have exactly one @ and enough characters
        if(at_c!=1||l<11) 
        {
            v_e=0; 
        }
        else 
        {
            //manually looking at the last 10 characters
            if(e_a[l-10]!='@'||e_a[l-9]!='g'||e_a[l-8]!='m'||e_a[l-7]!='a'||e_a[l-6]!='i'||e_a[l-5]!='l'||e_a[l-4]!='.'||e_a[l-3]!='c'||e_a[l-2]!='o'||e_a[l-1]!='m') 
            {
                v_e=0; 
            }
        }
        
        if(v_e==0) 
        {
           cout<<"\n[ERROR]: Targeted domain mapping must be @gmail.com strictly. Please try again.\n\n";
        }
        else 
        {
            break; //Email is fully verified!
        }
    }


/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //input for days to rent the car
    char r_d_input[50]; //taking input as characters first to prevent crashing
    int r_d=0; //rental days
    
    //days loop
    while(1) 
    {
        cout<<"Enter number of days for rent (Enter 0 to exit): ";
        cin>>r_d_input; 
        
        //safest fallback for exit
        if(r_d_input[0]=='0'&&r_d_input[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        int is_valid=1;
        r_d=0; //resetting the integer
        
        //manually converting char array to integer and checking for letters
        for(int i=0;r_d_input[i]!='\0';i++)
        {
            if(r_d_input[i]<'0'||r_d_input[i]>'9')
            {
                is_valid=0; //found a character!
                break;
            }
            //math trick to convert characters '1','2' into actual number 12
            r_d=(r_d*10)+(r_d_input[i]-'0');
        }

        if(is_valid==0)
        {
            cout<<"\n[ERROR]: Invalid input. Please enter numbers only.\n\n";
        }
        else if(r_d<0||r_d>365) 
        {
           cout<<"\n[ERROR]: Value allocation bounds incorrect for timeline tracking. Please try again.\n\n";
        }
        else 
        {
            break; //Valid days!
        }
    }


/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //driver selection and fees
    char d_c; //driver choice
    int d_f=0; //driver fee
    
    //driver loop
    while(1) 
    {
        cout<<"Do you require a professional chauffeur driver? (Y/N or 'E' to exit): ";
        cin>>d_c; 
        
        if(d_c=='E'||d_c=='e') //Using E here because N means No Driver
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
           
        if(d_c=='Y'||d_c=='y') 
        {
            d_f=1000*r_d; 
            cout<<"\n-> Chauffeur Service Activated. Premium daily operational flat rates apply.\n";
            break;
        }
        else if(d_c=='N'||d_c=='n') 
        {
           d_f=0; 
           cout<<"\n-> Direct independent client operations drive selected.\n";
           break;
        }
        else
        {
           cout<<"\n[ERROR]: Invalid toggle selection. Please enter Y or N.\n\n";
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //selecting how they will pay
    char p_m_i[50]; //pay method input
    char p_m[20]="Not Selected"; //payment method

    cout<<"\n---------------------------------------------------\n";
    cout<<"             PREFERRED PAYMENT METHOD             \n";
    cout<<"---------------------------------------------------\n";
    cout<<" [1] Cash\n";
    cout<<" [2] Credit/Debit Card\n";
    cout<<" [3] Mobile Wallet (EasyPaisa/JazzCash)\n";
    cout<<"---------------------------------------------------\n";
    
    //payment loop
    while(1) 
    {
        cout<<"Select preferred payment method (1, 2, or 3, or 'N' to exit): ";
        cin>>p_m_i; 

        if((p_m_i[0]=='N'||p_m_i[0]=='n')&&p_m_i[1]=='\0') 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }

        //ensuring single choice only
        if(p_m_i[1]!='\0') 
        {
           cout<<"\n[ERROR]: Invalid payment selection structure. Please try again.\n\n";
        }
        else 
        {
            //storing string characters manually based on choice
            if(p_m_i[0]=='1') 
            {
                p_m[0]='C';p_m[1]='a';p_m[2]='s';p_m[3]='h';p_m[4]='\0'; 
                break;
            }
            else if(p_m_i[0]=='2') 
            {
               p_m[0]='C';p_m[1]='a';p_m[2]='r';p_m[3]='d';p_m[4]='\0'; 
               break;
            }
            else if(p_m_i[0]=='3') 
            {
                p_m[0]='M';p_m[1]='o';p_m[2]='b';p_m[3]='i';p_m[4]='l'; 
                p_m[5]='e';p_m[6]=' ';p_m[7]='W';p_m[8]='a';p_m[9]='l'; 
                p_m[10]='l';p_m[11]='e';p_m[12]='t';p_m[13]='\0'; 
                break;
            }
            else
            {
               cout<<"\n[ERROR]: Selection outside index boundaries. Please try again.\n\n";
            }
        }
    }



/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
    //doing the math for total bill
    int c_a=5000; //caution amount such as security money
    int a_p=0; //advanced payment
    int c_r_t=r_p_d*r_d; //car rent total = rent per day * rental days
    int t_r_a=c_r_t+d_f+c_a; //total rental amount = car rent total + driver fee + caution amount
    
    //showing estimates to the user
    cout<<"\n---------------------------------------------------\n";
    cout<<"               COST OVERVIEW ESTIMATES             \n";
    cout<<"---------------------------------------------------\n";
    cout<<" Base Fleet Rent Amount ("<<r_d<<" days):  Rs. "<<c_r_t<<"\n"; 
    cout<<" Chauffeur Allocations Total Fee:     Rs. "<<d_f<<"\n"; 
    cout<<" Refundable Mandatory Escrow Holding: Rs. "<<c_a<<"\n"; 
    cout<<" Total Combined Ledger Statement:     Rs. "<<t_r_a<<"\n"; 
    cout<<"---------------------------------------------------\n";
        
    //advance Payment loop
    while(1) 
    {
        cout<<"\nPlease input advanced amount (Enter -1 to exit): Rs. ";
        cin>>a_p; 
        
        //Negative 1 fallback to safely exit integer input
        if(a_p==-1) 
        {
            cout<<"\nExiting Program...\n";
            return 0;
        }
        
        //checking if advance is valid
        if(a_p<0||a_p>t_r_a) 
        {
           cout<<"\n[ERROR]: Cash ledger submission out of logical bounds. Please try again.\n\n";
        }
        else 
        {
            break; //Advance payment accepted!
        }
    }
    int t_r=t_r_a-a_p; //total remaining = total rental amount - advanced payment
    // calculating lengths of variables manually for perfect spacing
    int temp;
    // length of rental days
    int r_d_len = 0; 
    temp = r_d;
    if(temp == 0) r_d_len = 1;
    while(temp > 0) { r_d_len++; temp /= 10; }
    // length of payment method string
    int p_m_len = 0;
    while(p_m[p_m_len] != '\0') p_m_len++;
    // length of total rental amount
    int t_r_a_len = 0; 
    temp = t_r_a;
    if(temp == 0) t_r_a_len = 1;
    while(temp > 0) { t_r_a_len++; temp /= 10; }
    // length of advance payment
    int a_p_len = 0; 
    temp = a_p;
    if(temp == 0) a_p_len = 1;
    while(temp > 0) { a_p_len++; temp /= 10; }
    // length of caution amount
    int c_a_len = 0; 
    temp = c_a;
    if(temp == 0) c_a_len = 1;
    while(temp > 0) { c_a_len++; temp /= 10; }

    // length of total remaining
    int t_r_len = 0; 
    temp = t_r;
    if(temp == 0) t_r_len = 1;
    while(temp > 0) { t_r_len++; temp /= 10; }
    //printing out the final receipt with dynamic loop spacing
    //Total width is 67. Left text is 36 chars, Right border " |" is 2 chars. Max inner space is 29.
    cout<<"\n\n";
    cout<<"                  Car Rental - Customer Invoice                    \n";
    cout<<"///////////////////////////////////////////////////////////////////\n";
    
    cout<<" | Invoice No. :------------------|";
    for(int i = 0; i < (29 - 9); i++) cout<<" "; // "#Cnb81353" is 9 chars
    cout<<"#Cnb81353 |\n";
    
    cout<<" | Customer Authority profile:----|";
    for(int i = 0; i < (29 - 5); i++) cout<<" "; // "Admin" is 5 chars
    cout<<"Admin |\n";
    
    cout<<" | Car Model Selection Symbol:----|";
    for(int i = 0; i < (29 - 1); i++) cout<<" "; // s_c_m is 1 char
    cout<<s_c_m<<" |\n";
    
    cout<<" | Assigned Fleet Registry No.:---|";
    for(int i = 0; i < (29 - 4); i++) cout<<" "; // s_c_n is always 4 digits
    cout<<s_c_n<<" |\n";
    
    cout<<" | Tracked Reservation Term:------|";
    for(int i = 0; i < (29 - (r_d_len + 5)); i++) cout<<" "; // +5 for " Days"
    cout<<r_d<<" Days |\n";
    
    cout<<" | Selected Payment Gateway:------|";
    for(int i = 0; i < (29 - p_m_len); i++) cout<<" "; 
    cout<<p_m<<" |\n";
    
    cout<<" | Gross Matrix Invoiced Balance:-|";
    for(int i = 0; i < (29 - (t_r_a_len + 4)); i++) cout<<" "; // +4 for "Rs. "
    cout<<"Rs. "<<t_r_a<<" |\n";
    
    cout<<" | Advance Ledger Cleared Funds:--|";
    for(int i = 0; i < (29 - (a_p_len + 4)); i++) cout<<" "; 
    cout<<"Rs. "<<a_p<<" |\n";
    
    cout<<" | Refundable Security Deposit:---|";
    for(int i = 0; i < (29 - (c_a_len + 4)); i++) cout<<" "; 
    cout<<"Rs. "<<c_a<<" |\n";
    
    cout<<" ------------------------------------------------------------------\n";
    cout<<" | Net Settlement Remaining due:--|";
    for(int i = 0; i < (29 - (t_r_len + 4)); i++) cout<<" "; 
    cout<<"Rs. "<<t_r<<" |\n";
    cout<<" ------------------------------------------------------------------\n";
    cout<<"  Thank you for choosing our Car Rental services. Enjoy your journey!\n\n";
    return 0;
}
