#include<stdio.h>
int main(){

   int day=7,farm=5; int arr[farm][day];
   float avg1=0,avg2=0,avg3=0,avg4=0,avg5=0,avg6,avg7,avg8,avg9,avg10;
   float avg11=0,avg12=0,avg13=0,avg14=0,avg15=0,avg16=0,avg17=0,avg18,avg19,avg20,avg21,avg22,avg23,avg24;
   int count1=0,count2=0,count3=0,count4=0,count5=0;
   int count6=0,count7=0,count8=0,count9=0,count10=0;
   int max1=0,max2=0,max3=0,max4=0,max5=0;

   for(int i=0; i<farm; i++){
        for(int j=0; j<day; j++){

            scanf("%d",&arr[i][j]);

            if(arr[i][j] < 4 && arr[i][j] > 61){
                printf("Invalid input! Re-enter the value (Temperature must be between 5 and 60)\n");
                break;
            }
        }
   }

    printf("\n");
    printf("\n");
    int min1=arr[0][0], min2=arr[1][0], min3=arr[2][0], min4=arr[3][0], min5=arr[4][0];


    ///Farm-1

    for(int i=0; i<1; i++){
        for(int j=0; j<7; j++){

            avg1+=arr[i][j];
        }
   }

    avg6 = avg1/7;
    printf("Farm-wise Summary\n");
    printf("\n");
    printf("Farm 1\n");
    printf("Average Temperature: %.2f Degree C\n",avg6);
    if(avg6>=30){
        printf("Condition: High Heat Stress\n");
    }
    else if(avg6>=20.0 && avg6<30){
        printf("Condition: Optimal\n");
    }
    else if(avg6<20){
        printf("Condition: Low Temperature Stress\n");
    }
    for(int i=0; i<1; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]>40){
                    count1++;
            }
        }
   }
    printf("Heat Stress Days(>40 Degree C): %d\n",count1);
   for(int i=0; i<1; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]<10){
                    count6++;
            }
        }
   }
      printf("Cold Stress Days(<10 Degree C): %d\n",count6);






    ///Farm-2

    for(int i=1; i<2; i++){
        for(int j=0; j<7; j++){

            avg2+=arr[i][j];
        }
   }

    avg7 = avg2/7;
    printf("\n");
    printf("Farm 2\n");
    printf("Average Temperature: %.2f Degree C\n",avg7);
    if(avg7>=30){
        printf("Condition: High Heat Stress\n");
    }
    else if(avg7>=20.0 && avg7<30){
        printf("Condition: Optimal\n");
    }
    else if(avg7<20){
        printf("Condition: Low Temperature Stress\n");
    }
    for(int i=1; i<2; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]>40){
                    count2++;
            }
        }
   }
    printf("Heat Stress Days(>40 Degree C): %d\n",count2);
   for(int i=1; i<2; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]<10){
                    count7++;
            }
        }
   }
      printf("Cold Stress Days(<10 Degree C): %d\n",count7);





      ///Farm-3

    for(int i=2; i<3; i++){
        for(int j=0; j<7; j++){

            avg3+=arr[i][j];
        }
   }

    avg8 = avg3/7;
    printf("\n");
    printf("Farm 3\n");
    printf("Average Temperature: %.2f Degree C\n",avg8);
    if(avg8>=30){
        printf("Condition: High Heat Stress\n");
    }
    else if(avg8>=20.0 && avg8<30){
        printf("Condition: Optimal\n");
    }
    else if(avg8<20){
        printf("Condition: Low Temperature Stress\n");
    }
    for(int i=2; i<3; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]>40){
                    count3++;
            }
        }
   }
    printf("Heat Stress Days(>40 Degree C): %d\n",count3);
   for(int i=2; i<3; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]<10){
                    count8++;
            }
        }
   }
      printf("Cold Stress Days(<10 Degree C): %d\n",count8);






      ///Farm-4

    for(int i=3; i<4; i++){
        for(int j=0; j<7; j++){

            avg4+=arr[i][j];
        }
   }

    avg9 = avg4/7;
    printf("\n");
    printf("Farm 4\n");
    printf("Average Temperature: %.2f Degree C\n",avg9);
    if(avg9>=30){
        printf("Condition: High Heat Stress\n");
    }
    else if(avg9>=20.0 && avg9<30){
        printf("Condition: Optimal\n");
    }
    else if(avg9<20){
        printf("Condition: Low Temperature Stress\n");
    }
    for(int i=3; i<4; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]>40){
                    count4++;
            }
        }
   }
    printf("Heat Stress Days(>40 Degree C): %d\n",count4);
   for(int i=3; i<4; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]<10){
                    count9++;
            }
        }
   }
      printf("Cold Stress Days(<10 Degree C): %d\n",count9);






      ///Farm-5

    for(int i=4; i<5; i++){
        for(int j=0; j<7; j++){

            avg5+=arr[i][j];
        }
   }

    avg10 = avg5/7;
    printf("\n");
    printf("Farm 5\n");
    printf("Average Temperature: %.2f Degree C\n",avg10);
    if(avg10>=30){
        printf("Condition: High Heat Stress\n");
    }
    else if(avg10>=20.0 && avg10<30){
        printf("Condition: Optimal\n");
    }
    else if(avg10<20){
        printf("Condition: Low Temperature Stress\n");
    }
    for(int i=4; i<5; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]>40){
                    count5++;
            }
        }
   }
    printf("Heat Stress Days(>40 Degree C): %d\n",count5);
   for(int i=4; i<5; i++){
        for(int j=0; j<7; j++){

            if(arr[i][j]<10){
                    count10++;
            }
        }
   }
      printf("Cold Stress Days(<10 Degree C): %d\n",count10);






      printf("\n");
      printf("Extreme Temperature Records\n");

      for(int i=0; i<1; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] > max1){
                    max1=arr[i][j];
            }
        }
   }

      for(int i=1; i<2; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] > max2){
                    max2=arr[i][j];
            }
        }
   }

      for(int i=2; i<3; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] > max3){
                    max3=arr[i][j];
            }
        }
   }

      for(int i=3; i<4; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] > max4){
                    max4=arr[i][j];
            }
        }
   }

      for(int i=4; i<5; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] > max5){
                    max5=arr[i][j];
            }
        }
   }

      if (max1 > max2 && max1 > max3 && max1 > max4 && max1 > max5){
        printf("Highest Single-Day Temperature: %d Degree C (Farm 1)\n",max1);
      }
      else if (max2 > max1 && max2 > max3 && max2 > max4 && max2 > max5){
        printf("Highest Single-Day Temperature: %d Degree C (Farm 2)\n",max2);
      }
      else if (max3 > max1 && max3 > max2 && max3 > max4 && max3 > max5){
        printf("Highest Single-Day Temperature: %d Degree C (Farm 3)\n",max3);
      }
      else if(max4 > max1 && max4 > max2 && max4 > max3 && max4 > max5){
        printf("Highest Single-Day Temperature: %d Degree C (Farm 4)\n",max4);
      }
      else if (max5 > max1 && max5 > max2 && max5 > max3 && max5 > max4){
        printf("Highest Single-Day Temperature: %d Degree C (Farm 5)\n",max5);
      }



      for(int i=0; i<1; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] < min1){
                    min1=arr[i][j];
            }
        }
   }

      for(int i=1; i<2; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] < min2){
                    min2=arr[i][j];
            }
        }
   }

      for(int i=2; i<3; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] < min3){
                    min3=arr[i][j];
            }
        }
   }

      for(int i=3; i<4; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] < min4){
                    min4=arr[i][j];
            }
        }
   }

      for(int i=4; i<5; i++){
        for(int j=0; j<day; j++){

            if(arr[i][j] < min5){
                    min5=arr[i][j];
            }
        }
   }

      if (min1 < min2 && min1 < min3 && min1 < min4 && min1 < min5){
        printf("Lowest Single-Day Temperature: %d Degree C (Farm 1)\n",min1);
      }
      else if (min2 < min1 && min2 < min3 && min2 < min4 && min2 < min5){
        printf("Lowest Single-Day Temperature: %d Degree C (Farm 2)\n",min2);
      }
      else if (min3 < min1 && min3 < min2 && min3 < min4 && min3 < min5){
        printf("Lowest Single-Day Temperature: %d Degree C (Farm 3)\n",min3);
      }
      else if (min4 < min1 && min4 < min2 && min4 < min3 && min4 < min5){
        printf("Lowest Single-Day Temperature: %d Degree C (Farm 4)\n",min4);
      }
      else if (min5 < min1 && min5 < min2 && min5 < min3 && min5 < min4){
        printf("Lowest Single-Day Temperature: %d Degree C (Farm 5)\n",min5);
      }


      printf("Daily Average Temperatures (Across All Farms)\n");
      printf("\n");

      for(int i=0; i<farm; i++){
        for(int j=0; j<1; j++){

            avg11+=arr[i][j];
        }
   }
      avg18 = avg11/5;
      printf("Day 1: %.1f Degree C\n",avg18);

      for(int i=0; i<farm; i++){
        for(int j=1; j<2; j++){

            avg12+=arr[i][j];
        }
   }
      avg19 = avg12/5;
      printf("Day 2: %.1f Degree C\n",avg19);

      for(int i=0; i<farm; i++){
        for(int j=2; j<3; j++){

            avg13+=arr[i][j];
        }
   }
      avg20 = avg13/5;
      printf("Day 3: %.1f Degree C\n",avg20);

      for(int i=0; i<farm; i++){
        for(int j=3; j<4; j++){

            avg14+=arr[i][j];
        }
   }
      avg21 = avg14/5;
      printf("Day 4: %.1f Degree C\n",avg21);

      for(int i=0; i<farm; i++){
        for(int j=4; j<5; j++){

            avg15+=arr[i][j];
        }
   }
      avg22 = avg15/5;
      printf("Day 5: %.1f Degree C\n",avg22);

      for(int i=0; i<farm; i++){
        for(int j=5; j<6; j++){

            avg16+=arr[i][j];
        }
   }
      avg23 = avg16/5;
      printf("Day 6: %.1f Degree C\n",avg23);

      for(int i=0; i<farm; i++){
        for(int j=6; j<7; j++){

            avg17+=arr[i][j];
        }
   }
      avg24 = avg17/5;
      printf("Day 7: %.1f Degree C\n",avg24);
      printf("\n");
      printf("Overall Day Analysis\n");


      if (avg18 > avg19 && avg18 > avg20 && avg18 > avg21 && avg18 > avg22 && avg18 > avg23 && avg18 > avg24){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg18);
      }
      else if (avg19 > avg18 && avg19 > avg20 && avg19 > avg21 && avg19 > avg22 && avg19 > avg23 && avg19 > avg24){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg19);
      }
      else if (avg20 > avg18 && avg20 > avg19 && avg20 > avg21 && avg20 > avg22 && avg20 > avg23 && avg20 > avg24){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg20);
      }
      else if(avg21 > avg18 && avg21 > avg19 && avg21 > avg20 && avg21 > avg22 && avg21 > avg23 && avg21 > avg24){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg21);
      }
      else if (avg22 > avg18 && avg22 > avg19 && avg22 > avg20 && avg22 > avg21 && avg22 > avg23 && avg22 > avg24){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg22);
      }
      else if (avg23 > avg18 && avg23 > avg19 && avg23 > avg20 && avg23 > avg21 && avg23 > avg22 && avg23 > avg23){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg23);
      }
      else if (avg24 > avg18 && avg24 > avg19 && avg24 > avg20 && avg24 > avg21 && avg24 > avg22 && avg24 > avg23){
        printf("Hottest Day (Highest Average): (%.1f Degree C)\n",avg24);
      }

      if (avg18 < avg19 && avg18 < avg20 && avg18 < avg21 && avg18 < avg22 && avg18 < avg23 && avg18 < avg24){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg18);
      }
      else if (avg19 < avg18 && avg19 < avg20 && avg19 < avg21 && avg19 < avg22 && avg19 < avg23 && avg19 < avg24){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg19);
      }
      else if (avg20 < avg18 && avg20 < avg19 && avg20 < avg21 && avg20 < avg22 && avg20 < avg23 && avg20 < avg24){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg20);
      }
      else if (avg21 < avg18 && avg21 < avg19 && avg21 < avg20 && avg21 < avg22 && avg21 < avg23 && avg21 < avg24){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg21);
      }
      else if (avg22 < avg18 && avg22 < avg19 && avg22 < avg20 && avg22 < avg21 && avg22 < avg23 && avg22 < avg24){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg22);
      }
      else if (avg23 < avg18 && avg23 < avg19 && avg23 < avg20 && avg23 < avg21 && avg23 < avg22 && avg23 < avg23){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg23);
      }
      else if (avg24 < avg18 && avg24 < avg19 && avg24 < avg20 && avg24 < avg21 && avg24 < avg22 && avg24 < avg23){
        printf("Coldest Day (Lowest Average): (%.1f Degree C)\n",avg24);
      }









return 0;
}
