#include <stdio.h>
#include <math.h>

int main(){

    // varibles decleration & data
    int orbitalVelocity;    // finel answer
    const double grivitationalonstent = 6.674e-11;   //gravitational constent which is universal
    // printf("%e",grivitationalonstent);   test

    float massOfPlanet; // mass of planet store in it
    float radiusFromCenterOfPlanet; // radius of planet stores here
    char selectedLetter;
    const char *planetName;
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
    printf("Enter planet (Mercury=m, Venus=v, Earth=e, Mars=r, Jupiter=j, Saturn=s, Uranus=u, Neptune=n)");
    scanf("%c",&selectedLetter);

  // FUNCTIONS

   //murcury
    if (selectedLetter == 'm')
    {
        massOfPlanet = murcuryMass;
        radiusFromCenterOfPlanet = murcuryRadius;
        planetName = "Mercury";
    }
    //venus
    else if (selectedLetter == 'v')
    {
        massOfPlanet = venusMass;
        radiusFromCenterOfPlanet = venusRadius;
        planetName = "Venus";
    }
    //earth
    else if (selectedLetter == 'e')
    {
        massOfPlanet = earthMass;
        radiusFromCenterOfPlanet = earthRadius;
        planetName = "Earth";
    }
    //marse
    else if (selectedLetter == 'r')
    {
        massOfPlanet = marseMass;
        radiusFromCenterOfPlanet = marseRadius;
        planetName = "Mars";
    }
    //jupiter
    else if (selectedLetter == 'j')
    {
        massOfPlanet = jupiterMass;
        radiusFromCenterOfPlanet = jupiterRadius;
        planetName = "Jupiter";
    }
    //satern
    else if (selectedLetter == 's')
    {
        massOfPlanet = saternMass;
        radiusFromCenterOfPlanet = saternRadius;
        planetName = "Saturn";
    }
    //urenus
    else if (selectedLetter == 'u')
    {
        massOfPlanet = urenusMass;
        radiusFromCenterOfPlanet = urenusRadius;
        planetName = "Uranus";
    }
    //neptune
    else if (selectedLetter == 'n')
    {
        massOfPlanet = neptuneMass;
        radiusFromCenterOfPlanet = neptuneRadius;
        planetName = "Neptune";
    }
    //one final else
    else
    {
        printf("Unknown planet '%c'\n", selectedLetter);
        return 1;   // or set defaults, or ask again
    }

//other
//   if (selectedLetter == '')
//   {
//     massOfPlanet = 102e24;
//     radiusFromCenterOfPlanet = 24622;
//   }
//  else
// {
//     printf("Unknown planet '%c'\n", selectedLetter);
//     return 1;   // or set defaults, or ask again
// }
  
  



// printf("mass = %g kg, radius = %g km\n", massOfPlanet, radiusFromCenterOfPlanet);    //test2

//real math


// formula = v= rootgm/r

float math = sqrt(grivitationalonstent*massOfPlanet /(radiusFromCenterOfPlanet * 1000.0));

printf("The orbital velocity at %s is: %.2f m/s\n", planetName, math);   

    
 
    





printf("\nPress Enter to exit...");
getchar();
getchar();
 return 0;
 //End
}