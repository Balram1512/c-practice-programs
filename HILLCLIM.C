#include<stdio.h>
#include<conio.h>

 int main()
 {
int score[5];
int total=0;
float avg;
int best;
int worst;
int i;
clrscr();


 printf("Enter your 5 score:\n");
  for(i=0; i<5; i++) {
  scanf("%d", &score[i]);   // score input lena
  total= total+score[i] ;
  }
  for(i=0; i<5; i++) {
     printf("Score %d :%d\n",i+1,score[i]);     //output dikhaya score
     }
     avg=total/5.0;
      printf("Total is :%d\n",total);       // total score
      printf("Average is: %.2f\n",avg);     // average score

     best=score[0];
     for(i=0 ;i<5; i++) {
     if(score[i]> best) {      // for  best score
      best= score[i];
      }
      }
      worst=score[0];
      for(i=0;i<5; i++){         //  for worst score
	if(score[i]<=worst){
	worst= score[i];
	}
      }
      printf("Best score:%d\n", best);
      printf("Worst score:%d\n", worst);

    getch();
   return 0;
}
