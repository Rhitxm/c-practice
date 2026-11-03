//a guessing game using while loop

#include <stdio.h>

int main()
{
  int guess_num = 10;
  int Guess;

  while(guess_num != Guess)
  {
    printf("Enter your Guess: ");
    scanf("%d",&Guess);
  }
  printf("You win!");
}
