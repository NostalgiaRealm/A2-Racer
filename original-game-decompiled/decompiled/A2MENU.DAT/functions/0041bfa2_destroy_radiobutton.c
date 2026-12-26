
/* ==== destroy_radiobutton @ 0041bfa2 ==== 
 * signature: undefined __watcall destroy_radiobutton(void)
 * body: 0041bfa2-0041bfbc;0041bfc0-0041bfcd
 */

void __watcall destroy_radiobutton(void)

{
  byte *in_EAX;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


