
/* ==== destroy_togglebutton @ 0041b21a ==== 
 * signature: undefined __watcall destroy_togglebutton(void)
 * body: 0041b21a-0041b234
 */

void __watcall destroy_togglebutton(void)

{
  byte *in_EAX;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


