#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void roast(){
    int aff = rand() % 4;
    
    
    switch(aff){
        case 0:
            printf("Well.. Well.. Well.. Never in my life..\n");
            break;
        case 1:
            printf("Bro... Stop watching Tiktok and Reels\n");
            break;
        case 2:
            printf("Hope you still got a future :)\n");
            break;
        case 3:
            printf("What a coincidence.. I think..\n");
            break;
    }
}


void encourage(){
    int aff = rand() % 4;
    
    switch(aff){
        case 0:
            printf("Nice try! Keep learning!\n");
            break;
        case 1:
            printf("It's okay! You can always retry when practicing\n");
            break;
        case 2:
            printf("Well, at least we tried, Heh?\n");
            break;
        case 3:
            printf("I think you should practice again\n");
            break;
    }
}


void affirmation(){
    int aff = rand() % 4;
    
    switch(aff){
        case 0:
            printf("Amazing! ");
            break;
        case 1:
            printf("Niceee! ");
            break;
        case 2:
            printf("Are you a calculator? ");
            break;
        case 3:
            printf("WOWWW! ");
            break;
    }
}

void deleteleading(char arr[], int digit){

  //remove leading zeros from an array of character when given a max digit

  int i = 0, j = 0;
  
  while(i < digit){
    if(arr[j] == '0'){
      j++;
    }
    else{
      while(i < digit){
        if(i == j && j == 0){
          goto alldone;
        }
        else if(j == digit){
          while(i < digit){
            arr[i] = 'X';
            i++;
          }
          break;
        }
        else{
          arr[i] = arr[j];
          i++;
          j++;
        }  
      }
    }
  }
  alldone:
}


void printnum(char arr[], int digit){
  for(int i = 0; i < digit; i++){
    if(arr[i] == 'X'){
      break;
    }
    printf("%c", arr[i]);
  }
}


void convertnum(int num, char arr[], int base, int digit){
   for(int i = 1; i <= digit; i++){
        int remainder = num % base;
        if(base == 16){
            switch(remainder){
            case 10:
                arr[digit - i] = 'A'; 
                goto end;
            case 11:
                arr[digit - i] = 'B';
                goto end;
            case 12:
                arr[digit - i] = 'C';
                goto end;
            case 13:
                arr[digit - i] = 'D';
                goto end;
            case 14:
                arr[digit - i] = 'E';
                goto end;
            case 15:
                arr[digit - i] = 'F';
                goto end;
            default:
                break;    
            }
        }
       arr[digit - i] = remainder + '0';
       end: 
       num /= base;  
    }
}

void setzeros(char arr[], int size){
    for(int i = 0; i < size; i++){
        arr[i] = '0';
    }    
}

void setX(char arr[], int size){
    for(int i = 0; i < size; i++){
        arr[i] = 'X';
    }    
}

void checkanswer(char number[], char answer[], char size, int* score){

   for(int i = 0; i < size; i++){
      if(answer[i] == '\0'){
          answer[i] = 'X';
          break;
      }
    }

    int correct = 1;

    for(int i = 0; i < size ; i++){
        if(number[i] != answer[i]){
            correct = 0;
      }
    }

    if(correct == 1){
      affirmation();

      printf("-- You are right! The answer is ");
      printnum(number, size);
      printf("\n");
      *score += 10;
    }
    else{
      printf("-- You are wrong! The answer is ");
      printnum(number, size);
      printf("\n");
      encourage();
    }
}

int main(){

  printf("Follow @zackysfn on Instagram :-)\n");
  printf("---------------------------------\n");

  int answerdec = 0;
  char answerbin[16];
  char answerhexa[4];
  char answeroct[8];

  setX(answerbin, 16);
  setX(answerhexa, 4);
  setX(answeroct, 5);

  char binary[16];
  char hexa[4];
  char octal[5]; 
  
  setzeros(binary, 16);
  setzeros(hexa, 4);
  setzeros(octal, 5);

  srand(time(NULL));
  int scoreacc = 0;
  int attempt = 1;
  while(attempt <= 10){
    if(attempt == 10 && scoreacc == 0){
        printf("One more incorrect and I'm gonna lose it\n");
    }
    printf("[Question-%d] ", attempt);
    int question = rand() % 65536;
    int typenum1 = rand() % 4;
    int num1 = 0;
        switch(typenum1){
            case 0:
                num1 = 0;
                break;
            case 1:
                convertnum(question, binary, 2, 16);
                deleteleading(binary, 16); 
                num1 = 1;
                break;
            case 2:
                convertnum(question, octal, 8, 5);
                deleteleading(octal, 16);  
                num1 = 2;    
                break;
            case 3:
                convertnum(question, hexa, 16, 4);
                deleteleading(hexa, 4);
                num1 = 3;    
                break;          
        }
    back:
    int num2 = rand() % 4;

    if(num2 == num1){
        goto back;
    }

    printf("Convert ");
    switch(num1){
        case 0:
            printf("the decimal number %d", question);
            break;
        case 1:
            printf("the binary number ");
            printnum(binary, 16);
            break;
        case 2:
            printf("the octal number ");
            printnum(octal, 5);
            break;
        case 3:
            printf("the hexa number ");
            printnum(hexa, 4);
            break;
    }
    printf(" to ");
    switch(num2){
        case 0:
            printf("decimal: ");
            break;
        case 1:
            printf("binary: ");
            convertnum(question, binary, 2, 16);
            deleteleading(binary, 16);
            break;
        case 2:
            printf("octal: ");
            convertnum(question, octal, 8, 5);
            deleteleading(octal, 5);
            break;
        case 3:
            printf("hexa: ");
            convertnum(question, hexa, 16, 4);
            deleteleading(hexa, 4);
            break;
    }

    switch(num2){
        case 0:
            scanf("%d", &answerdec);
            int f; while ((f = getchar()) != '\n' && f != EOF);

            if(answerdec == question){
                affirmation();
                printf("You are right! The correct answer is %d!\n", question);
            }
            else{
                printf("You are wrong! The correct answer is %d!\n", question);
                encourage();
            }
            break;
        case 1:
            scanf("%16s", answerbin);
            int c; while ((c = getchar()) != '\n' && c != EOF);
            checkanswer(binary, answerbin, 16, &scoreacc);
            break;
        case 2:
            scanf("%5s", answeroct);
            int d; while ((d = getchar()) != '\n' && d != EOF);
            checkanswer(octal, answeroct, 5, &scoreacc);
            break;
        case 3:
            scanf("%4s", answerhexa);
            int e; while ((e = getchar()) != '\n' && e != EOF);
            checkanswer(hexa, answerhexa, 4, &scoreacc);
            break;
    }
    attempt++;
  }
  printf(">> Your total scores is %d/100\n", scoreacc);
  if(scoreacc == 0){
    roast();
  }
  system("pause");
  return 0;  
}
