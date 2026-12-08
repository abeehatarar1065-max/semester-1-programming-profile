#include<iostream>
using namespace std; 
void displayMenu(); 
void selectDestination(string &destination, int &accomCost, int &transportCost, int &foodCost); 
void travellersandDuration(int &travellers, int &days);  void selectActivities(int &activitiesCost);
int totalCost(int travellers, int days, int accomCost, int transportCost, int foodCost, int activitiesCost, int &accommodation, int &transport, int &food, int &activities);  bool validateBudget(int total, int budget); 
int main()
{ 
    int choice;  
    do 
        { 
            displayMenu(); 
            cout<<"Please enter your choice (1/2): ";  
            cin>>choice;  
            while(choice<1||choice>2)
                {  
                    cout<<"Invalid! Please enter 1 or 2: "; 
                    cin>>choice; 
                }  
 if(choice==1) 
 {  
  string destination, activity;  
    int travellers, days, accomCost, transportCost, foodCost, activitiesCost, accommodation, transport, food, activities, total, budget;  
     travellersandDuration(travellers, days);    selectDestination(destination, accomCost, transportCost, foodCost); 
     selectActivities(activitiesCost);  
     cout<<"Please enter your budget: PKR ";  
     cin>>budget; 
     while(budget<=0) 
         {    
             cout<<"Invalid! Please enter positive budget: PKR ";  
             cin>>budget; 
         }   
     total=totalCost(travellers, days, accomCost, transportCost, foodCost, activitiesCost, accommodation, transport, food, activities); 
     cout<<"TRIP DETAILS"<<endl;   
     cout<<"Destination: "<<destination<<endl;  
     cout<<"Number of Travellers: "<<travellers<<endl;   
     cout<<"Days: "<<days<<endl; 
     cout<<"COST OF THE TRIP"<<endl;   
     cout<<"Accommodation Cost: PKR "<<accommodation<<endl; 
     cout<<"Transport Cost: PKR "<<transport<<endl;  
     cout<<"Food Cost: PKR "<<food<<endl;  
     cout<<"Activities Cost: PKR "<<activities<<endl;    cout<<"Budget: PKR "<<budget<<endl;  
     cout<<"Total Cost of the Trip: PKR "<<total<<endl;  
     if(validateBudget(total, budget))  
     {  
         cout<<"Your trip is under budget!"<<endl;  
     }   
     else 
     {    
         cout<<"Your trip is over budget!"<<endl;   
     }  
 }  
 else if(choice==2)   
 {    
     cout<<"Thankyou for using Smart Travel Planner!";  
 } 
        } 
        while(choice!=2);
    return 0;
}  
void displayMenu()
{  
    cout<<"SMART TRAVEL PLANNER"<<endl;  
    cout<<"Enter 1 for Plan"<<endl;
    cout<<"Enter 2 to Exit"<<endl;
}
void travellersandDuration(int &travellers, int &days)
{  
    cout<<"Please enter number of travellers (1-10): ";  
    cin>>travellers;  while(travellers<1||travellers>10) 
        { 
            cout<<"Invalid! Please enter between 1 to 10: ";  
            cin>>travellers; 
        }  
    cout<<"Please enter trip duration in days (1-30): "; 
    cin>>days;
    while(days<1||days>30) 
        {  
            cout<<"Invalid! Please enter between 1 to 30: ";   
            cin>>days; 
       
        } 
}  
void selectDestination(string &destination, int &accomCost, int &transportCost, int &foodCost)
{ 
    int choice;  
    
    cout<<"DESTINATIONS:"<<endl;  
    cout<<"Enter 1 for Murree"<<endl; 
    cout<<"Enter 2 for Hunza"<<endl; 
    cout<<"Enter 3 for Swat"<<endl; 
    cout<<"Enter 4 for Naran "<<endl; 
    cout<<"Select destination (1-4): "; 
    cin>>choice; 
    while(choice<1||choice>4) 
        { 
            cout<<"Invalid! Please enter between 1 to 4: "; 
            cin>>choice;
        } 
    switch(choice)
        { 
            case 1:  
                destination="Murree";  
                accomCost=9000; 
                transportCost=4000;  
                foodCost=3000;    
                break;  
            case 2:  
                destination="Hunza";
                accomCost=12000; 
                transportCost=15000; 
                foodCost=3000; 
                break;  
            case 3:  
                destination="Swat"; 
                accomCost=1800;  
                transportCost=6000;  
                foodCost=2000;   
                break; 
            case 4:  
                destination="Naran"; 
                accomCost=10000;  
                transportCost=8000;   
                foodCost=2500; 
                break;
        } 
} 
void selectActivities(int &activitiesCost) 
{  
    char choice; 
    activitiesCost=0;
    cout<<"Do you want Boating? (Y/N): "; 
    cin>>choice; 
    while((choice!='Y'&&choice!='y')&&(choice!='N'&&choice!='n')) 
        { 
            cout<<"Invalid! Please enter Y or N: ";  
            cin>>choice; 
        } 
    if(choice=='Y'||choice=='y') 
    {  
        activitiesCost=activitiesCost+1100;
    }  
    cout<<"Do you want Hiking? (Y/N): "; 
    cin>>choice; 
    while((choice!='Y'&&choice!='y')&&(choice!='N'&&choice!='n')) 
        {  
            cout<<"Invalid! Please enter Y or N: ";
            cin>>choice;
        } 
    if(choice=='Y'||choice=='y') 
    { 
        activitiesCost=activitiesCost+1200; 
    } 
    cout<<"Do you want sightseeing? (Y/N): ";
    cin>>choice; 
    while((choice!='Y'&&choice!='y')&&(choice!='N'&&choice!='n')) 
        {  
            cout<<"Invalid! Please enter Y or N: ";   cin>>choice;
        } 
    if(choice=='Y'||choice=='y') 
    {
        activitiesCost=activitiesCost+600;
    }
     cout<<"Do you want Adventure? (Y/N): ";
    cin>>choice; 
    while((choice!='Y'&&choice!='y')&&(choice!='N'&&choice!='n')) 
        {  
            cout<<"Invalid! Please enter Y or N: ";   cin>>choice;
        } 
    if(choice=='Y'||choice=='y') 
    {
        activitiesCost=activitiesCost+1800;
    }
     cout<<"Do you want Museum? (Y/N): ";
    cin>>choice; 
    while((choice!='Y'&&choice!='y')&&(choice!='N'&&choice!='n')) 
        {  
            cout<<"Invalid! Please enter Y or N: ";   cin>>choice;
        } 
    if(choice=='Y'||choice=='y') 
    {
        activitiesCost=activitiesCost+350;
    }
}
int totalCost(int travellers, int days, int accomCost, int transportCost, int foodCost, int activitiesCost, int &accommodation, int &transport, int &food, int &activities)
{
    accommodation=travellers*days*accomCost; 
    transport=travellers*transportCost;
    food=travellers*days*foodCost; activities=travellers*days*activitiesCost;
    int total=accommodation+transport+food+activities; 
    return total;
}
bool validateBudget(int total, int budget)
{ 
    if(total<=budget) 
    { 
        return true; 
    }
    else
    {
       return false;  
    }
} 
