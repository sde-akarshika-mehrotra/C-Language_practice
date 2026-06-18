#include<stdio.h>
int main(){
    int i;
    int ans1,ans2,ans3,ans4,ans5;
    int totalPoints=0;
    
    printf("WELCOME TO THE GAME\n\n");
    printf(">Press 1 to start the game\n");
    printf(">Press 0 to quit the game\n");
    scanf("%d",&i);
    if(i==1){
        printf("The game has started\n\n");
    }
    else if(i==0){
        printf("The game ends");
    }
    else{
        printf("Invalid");
    }
    if(i==1){
        //QUES 1
    printf("1) Which one is the first search engine on internet?\n\n");
    printf("1: Google\n");
    printf("2: Archie\n");
    printf("3: Wais\n");
    printf("4: Altamista\n");
    printf("Enter your answer: \n");
    scanf("%d",&ans1);
    if(ans1==2){
        printf("Correct answer\n");
        totalPoints+=5;
    }
        else {
            printf("Wrong answer\n");
        }
        // QUES 2
    printf("2) Which one is the first web browser invented in 1991?\n\n");
    printf("1: Internet Explorer\n");
    printf("2: Mosaic\n");
    printf("3: Mozilla\n");
    printf("4: Nexus\n");
    printf("Enter your answer: \n");
    scanf("%d",&ans2);
    if(ans2==4){
        printf("Correct answer\n");
        totalPoints+=5;
    }
        else {
            printf("Wrong answer\n");
        }
        // QUES 3
    printf("3) First computer virus is known as?\n\n");
    printf("1: Rabbit\n");
    printf("2: Creeper Virus\n");
    printf("3: Elk cloner\n");
    printf("4: SCA virus\n");
    printf("Enter your answer: \n");
    scanf("%d",&ans3);
    if(ans3==2){
        printf("Correct answer\n");
        totalPoints+=5;
    }
        else {
            printf("Wrong answer\n");
        }
        // QUES 4
    printf("4) Firewall in computer is used for?\n\n");
    printf("1: Security\n");
    printf("2: Data Transmission\n");
    printf("3: Monitoring\n");
    printf("4: Authentication\n");
    printf("Enter your answer: \n");
    scanf("%d",&ans4);
    if(ans4==1){
        printf("Correct answer\n");
        totalPoints+=5;
    }
        else {
            printf("Wrong answer\n");
        }
        // QUES 5
    printf("5) Which of the following is not a database management software?\n\n");
    printf("1: Mysql\n");
    printf("2: Oracle\n");
    printf("3: Cobal\n");
    printf("4: Sybase\n");
    printf("Enter your answer: \n");
    scanf("%d",&ans5);
    if(ans5==3){
        printf("Correct answer\n");
        totalPoints+=5;
    }
        else {
            printf("Wrong answer\n");
        }
    // Totalscore
        printf("You have scored : %d out of 25\n",totalPoints);
    }
    
    return 0;
}