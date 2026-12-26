
/* ==== file_putc_ @ 0041e891 ==== 
 * signature: undefined __watcall file_putc_(void)
 * body: 0041e891-0041e8a1
 */

void __watcall file_putc_(void)

{
  int in_EAX;
  
  fputc_();
  *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
  return;
}


