#include <iostream>
using  namespace std;

int main() {
    const double world_population = 8200;  // in millions
    double country_population;

    cout << " How many inhabitants are there in your country ( in millions)?";
    cin >> country_population;

    double percentage = (country_population / world_population) * 100;

    cout << " Then your country has " << percentage << " percent of the world population. " << endl;

    return 0; 
}