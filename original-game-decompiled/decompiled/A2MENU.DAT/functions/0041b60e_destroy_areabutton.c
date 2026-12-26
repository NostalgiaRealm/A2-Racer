
/* ==== destroy_areabutton @ 0041b60e ==== 
 * signature: undefined __watcall destroy_areabutton(void)
 * body: 0041b60e-0041b628
 */

void __watcall destroy_areabutton(void)

{
  byte *in_EAX;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  DestroyWindow(*(HWND *)(in_EAX + 0x18));
  return;
}


