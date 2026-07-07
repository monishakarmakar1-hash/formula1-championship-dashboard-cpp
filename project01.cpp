#include <iostream>
#include <string>
using namespace std;
int main() {
    /* Display of all the drivers names competing in the championship */
    string drivers[22] = {
        "Kimi Antonelli",
        "George Russell",
        "Max verstappen",
        "Isaack Hadjar",
        "Lewis Hamilton",
        "Charles Leclerc",
        "Lando Norris",
        "Oscar Piastri",
        "Carlos Sainz Jnr",
        "Alexander Albon",
        "Nico Hulkenberg",
        "Gabriel Bortoleto",
        "Fernando Alonso",
        "Lance Stroll",
        "Valterri Bottas",
        "Sergio Checo Perez",
        "Esteban Ocon",
        "Oliver Bearman",
        "Piere Gasly",
        "Franco Colapinto",
        "Liam Lawson",
        "Arvid Linblad"
    };
    
    /* Display of all the teams competing in the championship */
    string teams[11] = {
        "Mercedes",
        "Red Bull",
        "Ferrari",
        "McLaren",
        "Williams",
        "Audi",
        "Aston Martin",
        "Cadillac",
        "Hass",
        "Alpine",
        "Racing Bulls"
    };
    /* Display of the drivers and their respective teams */
    string driverteams [22] ={
        "Mercedes",
        "Mercedes",
        "Red Bull",
        "Red Bull",
        "Ferrari",
        "Ferrari",
        "Mclaren",
        "Mclaren",
        "Williams",
        "Williams",
        "Audi",
        "Audi",
        "Aston Martin",
        "Aston Martin",
        "Cadillac",
        "Cadillac",
        "Haas",
        "Haas",
        "Alpine",   
        "Alpine",
        "Racing Bulls",
        "Racing Bulls",
    };

    /* Display of the drivers' indivuals scores till now in all the races */
    int driversstanding[22] = {
        179,
        132,
        76,
        42,
        132,
        83,
        85,
        82,
        6,
        5,
        0,
        2,
        1,
        0,
        0,
        0,
        3,
        18,
        41,
        16,
        31,
        14
    };
/* Display of the team scores in the championship*/
    int constructorsstanding[11] = {
        315,
        118,
        215,
        167,
        11,
        2,
        1,
        0,
        21,
        57,
        45
    };
    /* Display the main menu */
        cout<<"=====================================================" << endl;
    
        cout << "    FORMULA 01 WORLD CHAMPIONSHIP 2026    "<<endl;
    
        cout << "====================================================="<<endl;
        
        cout<<"===========" << endl;
        cout <<" STATS MENU"<< endl;
        cout<<"===========" << endl;
      
      cout <<"------------------------------------------"<<endl;
        cout <<"1. DRIVERS STANDINGS"<<endl;
        cout <<"------------------------------------------"<<endl;
        cout<< "2. CONSTRUCTORS STANDINGS"<<endl;
        cout <<"------------------------------------------"<<endl;
        cout<< "3. DRIVERS GRAPH"<< endl;
        cout <<"------------------------------------------"<<endl;
        cout << "4. CONSTRUCTORS GRAPH"<< endl;
        cout <<"------------------------------------------"<<endl;
        cout<< "    NEVER STOP RACING    "<< endl;

          int choice;
          cout <<"Enter your choice: ";/* choose the menu stat you want to view the scores*/
          cin >> choice;
            
          /*we are using switch and break statement cause it directs the program to the selected option by 
          the user then no further actions are performed that is the break */

          switch (choice) {
            /*Displays the drivers' standings*/
            case 1:
                cout << "DRIVERS STANDINGS"<<endl;
                for ( int i=0; i<22; i++){
                    cout << drivers[i] << "-" << driversstanding[i]<< endl;
                }
                break;
                /*Displays the constructors' standings*/
            case 2:
                cout << "CONSTRUCTORS STANDINGS"<<endl;
                for ( int i=0; i<11; i++){
                    cout << teams[i] << "-" << constructorsstanding[i]<< endl;
                }
                break;
                /*Displays the drivers' performance graph*/
            case 3: {
                cout << "DRIVERS GRAPH" << endl;
                const int BAR_WIDTH = 25; 
                /*This can be understood easily as the scale of the graph. 
                So here in this case we are using bar width*/
                int maxPoints = 0;
                for (int i = 0; i < 22; i++) {
                    if (driversstanding[i] > maxPoints) maxPoints = driversstanding[i];
                }
                for (int i = 0; i < 22; i++) {
                    int filled = (driversstanding[i] * BAR_WIDTH) / maxPoints;
                    cout << drivers[i] << endl;
                    cout << "[";
                    for (int j = 0; j < filled; j++) cout << "$";
                    for (int j = filled; j < BAR_WIDTH; j++) cout << "&";
                    cout << "] " << driversstanding[i] << endl;
                }
                break;
                /* To generate a scaled ASCII graph for all the drivers, First, we have to find the highest driver points i.e 179.
                Then, we have to scale the graph so that every graph is proportional to the championship leader. Then, we used 'i' to
                visit each driver one by one and calculate the number of filled blocks by using this formula :

                FORMULA USED: (Driver Points × Bar Width) ÷ Highest Driver Points.

                 The use 'j' is done to
                print the filled ($) blocks followed by the remaining empty (&) blocks until the
                graph reaches the maximum bar width.*/
            }
            /*Displays the constructors' performance graph*/
            case 4: {
                cout << "CONSTRUCTORS GRAPH" << endl;
                /* Display the constructors' performance graph */
                for (int i = 0; i < 11; i++) {
                    int length = constructorsstanding[i] / 4 + 1;
                    cout << teams[i] << " " << constructorsstanding[i]
                         << " points\t| ";
                    for (int j = 0; j < length; j++) cout << '*';
                    cout << endl;
                }
                break;
            }
            /* To generate an ASCII graph for the constructor standings, we used 'i' to visit each team
            one by one and calculate the graph length by dividing the constructor's points by 4
             (and adding 1 so every team has at least one block). Then, we used 'j' to print the
             required number of '*' characters to represent each team's points visually.*/ 
          }
    return 0;
}
