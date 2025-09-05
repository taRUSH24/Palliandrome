#include <stdio.h>

int isPalindrome(int num) {
  int reverse = 0, original = num;

  while (num != 0) {
    reverse = reverse * 10 + num % 10;
    num /= 10;
  }

  return (original == reverse);
}

int main() {
  int num;

  printf("Enter a number: ");
  scanf("%d", &num);

  if (isPalindrome(num)) {
    printf("Palindrome\n");
  } else {
    printf("Not palindrome\n");
  }

  return 0;
}
