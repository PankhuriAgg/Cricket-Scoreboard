#include <stdio.h>
#include <stdlib.h>

int main()
{
int currb=1,run=0,bat1=0,bat14=0,bat16=0,bat2=0,bat24=0,bat26=0,teamrun=0,extra=0,bowler=0,ball=0,over=0;
printf("------------------------------------------------------------------------------------------------------------");
printf("\nenter 0-6 for runs \n7 for wide ball \n8 for no ball \n9 for out ");
printf("\n------------------------------------------------------------------------------------------------------------");

for (over=1; over <3;over++){
currb=!(currb);

for(ball=1;ball<7;ball++){
if (currb==0)
printf("\nBatsman 1 is on strike");
else if (currb==1)
printf("\nBatsman 2 is on strike");

printf("\nEnter runs for ball %d.%d: ",over,ball);
scanf("%d",&run);
if (run<7){
teamrun+=run;
bowler+=run;
}

switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;

#include <stdio.h>
#include <stdlib.h>

int main()
{
int currb=1,run=0,bat1=0,bat14=0,bat16=0,bat2=0,bat24=0,bat26=0,teamrun=0,extra=0,bowler=0,ball=0,over=0;
printf("------------------------------------------------------------------------------------------------------------");
printf("\nenter 0-6 for runs \n7 for wide ball \n8 for no ball \n9 for out ");
printf("\n------------------------------------------------------------------------------------------------------------");

for (over=1; over <3;over++){
currb=!(currb);

for(ball=1;ball<7;ball++){
if (currb==0)
printf("\nBatsman 1 is on strike");
else if (currb==1)
printf("\nBatsman 2 is on strike");

printf("\nEnter runs for ball %d.%d: ",over,ball);
scanf("%d",&run);
if (run<7){
teamrun+=run;
bowler+=run;
}

switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;
#include <stdio.h>
#include <stdlib.h>

int main()
{
int currb=1,run=0,bat1=0,bat14=0,bat16=0,bat2=0,bat24=0,bat26=0,teamrun=0,extra=0,bowler=0,ball=0,over=0;
printf("------------------------------------------------------------------------------------------------------------");
printf("\nenter 0-6 for runs \n7 for wide ball \n8 for no ball \n9 for out ");
printf("\n------------------------------------------------------------------------------------------------------------");

for (over=1; over <3;over++){
currb=!(currb);

for(ball=1;ball<7;ball++){
if (currb==0)
printf("\nBatsman 1 is on strike");
else if (currb==1)
printf("\nBatsman 2 is on strike");

printf("\nEnter runs for ball %d.%d: ",over,ball);
scanf("%d",&run);
if (run<7){
teamrun+=run;
bowler+=run;
}

switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;
#include <stdio.h>
#include <stdlib.h>

int main()
{
int currb=1,run=0,bat1=0,bat14=0,bat16=0,bat2=0,bat24=0,bat26=0,teamrun=0,extra=0,bowler=0,ball=0,over=0;
printf("------------------------------------------------------------------------------------------------------------");
printf("\nenter 0-6 for runs \n7 for wide ball \n8 for no ball \n9 for out ");
printf("\n------------------------------------------------------------------------------------------------------------");

for (over=1; over <3;over++){
currb=!(currb);

for(ball=1;ball<7;ball++){
if (currb==0)
printf("\nBatsman 1 is on strike");
else if (currb==1)
printf("\nBatsman 2 is on strike");

printf("\nEnter runs for ball %d.%d: ",over,ball);
scanf("%d",&run);
if (run<7){
teamrun+=run;
bowler+=run;
}

switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;

case 3:
if (currb==0)
bat1=bat1+3;
else if (currb==1)
bat2=bat2+3;
currb=!(currb);
break;

case 4:
if (currb==0){
bat1=bat1+4;
bat14++;
}
else if (currb==1){
bat2=bat2+4;
bat24++;
}
break;

case 5:
if (currb==0)
bat1=bat1+5;
else if (currb==1)
bat2=bat2+5;
currb=!(currb);
break;

case 6:
if (currb==0){
bat1=bat1+6;
bat16++;
}
else if (currb==1){
bat2=bat2+6;
bat26++;
}
break;

case 7:
extra++;
teamrun++;
printf("enter runs for the extra ball: ");
scanf("%d",&run);
switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;

case 3:
if (currb==0)
bat1=bat1+3;
else if (currb==1)
bat2=bat2+3;
currb=!(currb);
break;

case 4:
if (currb==0){
bat1=bat1+4;
bat14++;
}
else if (currb==1){
bat2=bat2+4;
bat24++;
}
break;

case 5:
if (currb==0)
bat1=bat1+5;
else if (currb==1)
bat2=bat2+5;
currb=!(currb);
break;

case 6:
if (currb==0){
bat1=bat1+6;
bat16++;
}
else if (currb==1){
bat2=bat2+6;
bat26++;
}
break;
}
break;

case 8:
extra++;
teamrun++;
printf("enter runs for the extra ball: ");
scanf("%d",&run);
switch (run){
case 0:
break;

case 1:
if (currb==0)
bat1++;
else if (currb==1)
bat2++;
currb=!(currb);
break;

case 2:
if (currb==0)
bat1=bat1+2;
else if (currb==1)
bat2=bat2+2;
break;

case 3:
if (currb==0)
bat1=bat1+3;
else if (currb==1)
bat2=bat2+3;
currb=!(currb);
break;

case 4:
if (currb==0){
bat1=bat1+4;
bat14++;
}
else if (currb==1){
bat2=bat2+4;
bat24++;
}
break;

case 5:
if (currb==0)
bat1=bat1+5;
else if (currb==1)
bat2=bat2+5;
currb=!(currb);
break;

case 6:
if (currb==0){
bat1=bat1+6;
bat16++;
}
else if (currb==1){
bat2=bat2+6;
bat26++;
}
break;
}
break;

case 9:
printf("\n\n\nAt the end of this over: \nBATSMAN 1:\nSCORE : %d\n4 : %d\n6 : %d\nBATSMAN 2:\nSCORE : %d\n4 : %d\n6 : %d \nTEAM SCORE : %d\nEXTRA RUNS :%d",bat1,bat14,bat16,bat2,bat24,bat26,teamrun,extra);
exit (0);

default:
printf("please enter valid input");
ball--;
}}
printf("------------------------------------------------------------------------------------------------------------");
printf("\nAt the end of this over: \nBATSMAN 1:\nSCORE : %d\n4 : %d\n6 : %d\nBATSMAN 2:\nSCORE : %d\n4 : %d\n6 : %d \nTEAM SCORE : %d\nEXTRA RUNS :%d",bat1,bat14,bat16,bat2,bat24,bat26,teamrun,extra); 
printf("\n------------------------------------------------------------------------------------------------------------");
}
printf("\n");
return 0;
}


