#include <stdio.h>
#include <math.h>

int main(){

    // varibles decleration & data
    int orbitalVelocity;    // finel answer
    const double grivitationalonstent = 6.674e-11;   //gravitational constent which is universal
    // printf("%e",grivitationalonstent);   test

    float massOfPlanet; // mass of planet store in it
    float radiusFromCenterOfPlanet; // radius of planet stores here

     // the masses of all planet  km
     double murcuryMass = 0.33e24;
     double venusMass = 4.87e24;
     double earthMass = 5.97e24;
     double marseMass = 0.64e24;
     double jupiterMass = 1898e24;
     double saternMass = 568e24;
     double urenusMass = 86.8e24;
     double neptuneMass = 102e24;
     double otherMass;

     //radius from center of all planets  km

      double murcuryRadius = 2440;
     double venusRadius= 6052;
     double earthRadius = 6371;
     double marseRadius= 3390;
     double jupiterRadius = 69911;
     double saternRadius = 58232;
     double urenusRadius = 25362;
     double neptuneRadius = 24622;
     double otherRadius;

    // logic section

    //Asking data

    printf("Enter the name of the planet of orbit by (m for murcury,and aswell)");
    scanf("%d",&massOfPlanet,&radiusFromCenterOfPlanet);
    
   /* printf("Enter the name of the planet of orbit by (m for murcury,and aswell)");
    scanf("%d",&massOfPlanet);*/  //quick fix

    printf("%e",massOfPlanet);
 
    






 return 0;
 //End
}