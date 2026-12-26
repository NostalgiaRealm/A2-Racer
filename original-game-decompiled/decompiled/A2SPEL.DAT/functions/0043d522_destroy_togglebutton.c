
/* ==== destroy_togglebutton @ 0043d522 ==== 
 * signature: undefined __watcall destroy_togglebutton(undefined4 param_1)
 * body: 0043d522-0043d53c;0043d540-0043d54d
 */

void __watcall destroy_togglebutton(longlong *param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if ((int)param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,in_EBX,in_ECX);
  }
  DestroyWindow(*(HWND *)(param_1 + 3));
  return;
}


