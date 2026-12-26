
/* ==== destroy_animbutton @ 0041b936 ==== 
 * signature: undefined __watcall destroy_animbutton(void)
 * body: 0041b936-0041b950
 */

void __watcall destroy_animbutton(void)

{
  byte *in_EAX;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


