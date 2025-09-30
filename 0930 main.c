#include <stdio.h>

int main(void)
{
   int coffee_americano_won = 2500;
   int ade_lemon_won = 4500;
   int ade_grape_ml = 355;
   int cookie_double_chocolate_kcal = 212;
   int cookie_raspberry_cheese_cake_g = 45;

   printf("아메리카노 가격 : %d원\n", coffee_americano_won);
   printf("레몬에이드 가격 : %d원\n", ade_lemon_won);
   printf("포도에이드 용량 : %dml\n", ade_grape_ml);
   printf("더블초코칩 쿠키 열량 : %dkcal\n", cookie_double_chocolate_kcal);
   printf("라즈베리 치즈케이크 쿠키 중량 : %dg\n", cookie_raspberry_cheese_cake_g);
   return 0;
}
