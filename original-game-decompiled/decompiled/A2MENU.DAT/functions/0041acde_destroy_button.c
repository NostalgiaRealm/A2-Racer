
/* ==== destroy_button @ 0041acde ==== 
 * signature: undefined __watcall destroy_button(void)
 * body: 0041acde-0041acf8
 */

void __watcall destroy_button(void)

{
  byte *in_EAX;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


