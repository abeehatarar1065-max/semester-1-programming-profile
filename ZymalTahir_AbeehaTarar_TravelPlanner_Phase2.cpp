#include <iostream>
#include <string>
using namespace std;

const int numberofDestinations=4;   
const int numberofActivities=5;     

void displayMenu();

void displayDestinations(const string destinationNames[], const int accommodationRate[], const int transportRate[], const int foodRate[]);

void displayActivities(const string activityNames[], const int activityCost[][numberofActivities], int destinationIndex);

int linearSearch(const string names[], int size, const string &key);

int selectDestination(const string destinationNames[], const int accommodationRate[], const int transportRate[], const int foodRate[]);

void travellersandDuration(int &travellers, int &days);

int selectActivities(const string activityNames[], const int activityCost[][numberofActivities], int destinationIndex, int selected[]);

int totalCost(int travellers, int days, int accomCost, int transportCost, int foodCost, int activitiesCost, int &accommodation, int &transport, int &food, int &activities);

bool validateBudget(int total, int budget);

void displaySummary(const string &destination, int travellers, int days, const string activityNames[], const int selected[], int accommodation, int transport, int food, int activities, int total, int budget);

void lookUpActivityCost(const string destinationNames[], const string activityNames[], const int activityCost[][numberofActivities]);

int main()
{
    string destinationNames[numberofDestinations]={"Murree", "Hunza", "Swat", "Naran"};
    int accommodationRate[numberofDestinations]={9000, 12000, 8000, 10000}; 
    int transportRate[numberofDestinations]={4000, 15000, 6000, 8000};   
    int foodRate[numberofDestinations]={3000, 3000, 2000, 2500};   
    string activityNames[numberofActivities]={"Sightseeing", "Hiking", "Boating", "Museum", "Adventure"};
    int activityCost[numberofDestinations][numberofActivities]={{500, 1000, 800, 300, 1500}, {700, 1200, 1500, 400, 2000}, {400, 900, 1000, 350, 1800}, {600, 1500, 1200, 300, 2200}};
    int choice;
    do
    {
        displayMenu();                                      
        cout<<"Please enter your choice (1-4): ";
        cin>>choice;
        if (choice==1)                                  
        {
            int travellers, days, budget, total, accomCost, transportCost, foodCost, activitiesCost, accommodation, transport, food, activities, selected[numberofActivities];                   
            string destination;
            int destinationIndex=selectDestination(destinationNames, accommodationRate, transportRate, foodRate);
            destination=destinationNames[destinationIndex];
            accomCost=accommodationRate[destinationIndex];
            transportCost=transportRate[destinationIndex];
            foodCost=foodRate[destinationIndex];
            travellersandDuration(travellers, days);
            activitiesCost=selectActivities(activityNames, activityCost, destinationIndex, selected);
            cout<<"Please enter your budget in PKR: ";
            cin>>budget;
            while(budget<=0)
            {
                cout<<"Invalid! Please enter a positive amount: ";
                cin>>budget;
            }
            total=totalCost(travellers, days, accomCost, transportCost, foodCost, activitiesCost, accommodation, transport, food, activities);
            displaySummary(destination, travellers, days, activityNames, selected, accommodation, transport, food, activities, total, budget);
        }
        else if(choice==2)                             
        {
            displayDestinations(destinationNames, accommodationRate, transportRate, foodRate);
        }
        else if(choice==3)                         
        {
            lookUpActivityCost(destinationNames, activityNames, activityCost);
        }
        else if(choice==4)                              
        {
            cout<<"Thank you for using Smart Travel Planner!"<<endl;
        }
        else
        {
            cout<<"Invalid! Please enter 1 to 4: "<<endl;
        }
    } 
	while(choice!=4);                                  
    return 0;
}

void displayMenu()
{
    cout << "SMART TRAVEL PLANNER" << endl;
    cout << "1. Plan a Trip" << endl;
    cout << "2. View Available Destinations" << endl;
    cout << "3. Look up activity cost" << endl;
    cout << "4. Exit" << endl;
}

void displayDestinations(const string destinationNames[], const int accommodationRate[], const int transportRate[], const int foodRate[])
{
    cout<<"\nAVAILABLE DESTINATIONS"<<endl;
    for(int i=0; i<numberofDestinations; i++)
    {
        cout<<"\nDestination: "<<destinationNames[i]<<endl;
        cout<<"Accommodation: PKR "<<accommodationRate[i]<<endl;
        cout<<"Transport: PKR "<<transportRate[i]<<endl;
        cout<<"Food: PKR "<<foodRate[i]<<endl;
    }
}

void displayActivities(const string activityNames[], const int activityCost[][numberofActivities], int destinationIndex)
{
    cout<<"AVAILABLE ACTIVITIES (PKR per person)"<<endl;
    for(int j=0; j<numberofActivities; j++)
    {
        cout<<(j+1)<<". "<<activityNames[j]<<": PKR "<<activityCost[destinationIndex][j]<<endl;
    }
    cout<<"0. Finish selection"<<endl;
}

int linearSearch(const string names[], int size, const string &key)
{
    for(int i=0; i<size; i++)
    {
        if(names[i]==key)  
        {
            return i;         
        }
    }
    return -1;                  
}

int selectDestination(const string destinationNames[], const int accommodationRate[], const int transportRate[], const int foodRate[])
{
    int choice;
    displayDestinations(destinationNames, accommodationRate, transportRate, foodRate);
    cout<<"Select destination (1-4): ";
    cin>>choice;
    while(choice<1||choice>numberofDestinations)    
    {
        cout<<"Invalid! Please enter between 1 and 4: ";
        cin>>choice;
    }
    return choice - 1;                               
}

void travellersandDuration(int &travellers, int &days)
{
    cout<<"Please enter number of travellers (1-10): ";
    cin>>travellers;
    while(travellers<1||travellers> 10)
    {
        cout<<"Invalid! Please enter travellers between 1 and 10: ";
        cin>>travellers;
    }
    cout<<"Please enter trip duration in days (1-30): ";
    cin>>days;
    while(days<1||days>30)
    {
        cout<<"Invalid! Please enter duration between 1 and 30: ";
        cin>>days;
    }
}

int selectActivities(const string activityNames[], const int activityCost[][numberofActivities], int destinationIndex, int selected[])
{
    int choice;
    int costPerPerson=0;
    for(int j=0; j<numberofActivities; j++)
    {
        selected[j]=0;
    }
    do
    {
        displayActivities(activityNames, activityCost, destinationIndex); 
        cout<<"Please enter activity number (0-5): ";
        cin>>choice;
        while(choice<0||choice>numberofActivities)
        {
            cout<<"Invalid! Please enter between 0 and 5: ";
            cin>>choice;
        }
        if(choice==0)
        {
            cout<<"Activity selection completed!"<<endl;
        }
        else
        {
            int j=choice-1;                                 
            if(selected[j]==1)                                
            {
                cout<<"Already added!"<<endl;
            }
            else
            {
                selected[j]=1;                               
                costPerPerson=costPerPerson+activityCost[destinationIndex][j];  
            }
        }
    } 
	while (choice != 0);                                    
    return costPerPerson;
}

int totalCost(int travellers, int days, int accomCost, int transportCost, int foodCost, int activitiesCost, int &accommodation, int &transport, int &food, int &activities)
{
    int rooms, nights;
    rooms=(travellers+1)/2;    
    nights=days-1;                
    accommodation=rooms*nights*accomCost;
    transport=travellers*transportCost;
    food=travellers*days*foodCost;
    activities=travellers*activitiesCost;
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

void displaySummary(const string &destination, int travellers, int days, const string activityNames[], const int selected[], int accommodation, int transport, int food, int activities, int total, int budget)
{
    cout<<"TRIP SUMMARY"<<endl;
    cout<<"Destination: "<<destination<<endl;
    cout<<"Number of Travellers: "<<travellers<<endl;
    cout<<"Duration: "<<days<<" days"<<endl;
    cout<<"Selected Activities: ";
    bool anySelected=false;
    for(int j=0; j<numberofActivities; j++)
    {
        if(selected[j]==1)
        {
            cout<<activityNames[j]<<" ";
            anySelected=true;
        }
    }
    if(!anySelected)
    {
        cout<<"None";
    }
    cout<<endl;
    cout<<"COST BREAKDOWN"<<endl;
    cout<<"Accommodation Cost: PKR "<<accommodation<<endl;
    cout<<"Transport Cost: PKR "<<transport<<endl;
    cout<<"Food Cost: PKR "<<food<<endl;
    cout<<"Activities Cost: PKR "<<activities<<endl;
    cout<<"Total Cost: PKR "<<total<<endl;
    cout<<"Budget: PKR "<<budget<<endl;
    if (validateBudget(total, budget))
    {
        cout<<"WITHIN BUDGET - remaining PKR "<<budget-total<<endl;
    }
    else
    {
        cout<<"OVER BUDGET - exceeded by PKR "<<total-budget<<endl;
    }
}

void lookUpActivityCost(const string destinationNames[], const string activityNames[], const int activityCost[][numberofActivities])
{
    string destination, activity;
    cout<<"Enter destination name: ";
    cin>>destination;
    cout<<"Enter activity name: ";
    cin>>activity;
    int destinationIndex=linearSearch(destinationNames, numberofDestinations, destination);
    int activityIndex=linearSearch(activityNames, numberofActivities, activity);
    if(destinationIndex==-1)
    {
        cout<<"Destination not found"<<endl;
    }
    if(activityIndex==-1)
    {
        cout<<"Activity not found"<<endl;
    }
    if(destinationIndex!=-1&&activityIndex!=-1)
    {
        cout<<"Cost: PKR "<< activityCost[destinationIndex][activityIndex]<<" per person"<<endl;
    }
}
