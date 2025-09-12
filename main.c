#include <stdio.h>
int main() {
  int motors;
  double weight, capacity_per_motor = 5.6;
  // aske for number of motors
  printf("How many motors are carrying the package?");
  scanf("%i", &motors);
  // ask for weight of packages
  printf("how many kg of packagess de we expect?");
  scanf("%lf", &weight);
  if (motors <= 0) {
    printf("invalid number for motors");
    return 1;
  }

  // Check if each motor can carry the load
  if ((weight / motors) <= capacity_per_motor) {
    printf("Yes! The conveyor belt can carry the packages.");
  } else {
    printf("No. The conveyor belt cannot carry the packages.");
  }

  return 0;
}
