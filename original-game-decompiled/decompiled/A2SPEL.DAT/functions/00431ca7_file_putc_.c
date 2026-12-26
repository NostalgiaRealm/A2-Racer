
/* ==== file_putc_ @ 00431ca7 ==== 
 * signature: undefined __watcall file_putc_(void)
 * body: 00431ca7-00431cb7
 */

void __watcall file_putc_(void)

{
  int in_EAX;
  
  fputc_();
  *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
  return;
}


