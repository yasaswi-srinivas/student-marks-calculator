


#include     <stdio.h>

  int main ()
  
  {

    char name[50];
    int m1,m2,m3,m4,m5;
    int total;
    float average;



    printf("Enter student name : ");
    scanf("%49s", name );


    printf("Enter 5 subject mark's : ");
    scanf(" %d %d %d %d %d ", &m1,&m2,&m3,&m4,&m5);



    total = m1 + m2 + m3 + m4 + m5 ;
    average = total/5.0 ;

    printf("\n----STUDENT RESULT----\n");
    printf("Name : %s\n", name);
    printf("Total : %d\n",total );
    printf("average : %.2f\n",average);


    if (average>=40){

        printf("Result:STUDENT IS PASS \n");
    }
    
    else{

        printf("Result:STUDENT IS FAIL \n");

    }

     return 0;
}












  