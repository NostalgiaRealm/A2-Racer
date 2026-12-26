
/* ==== destroy_areabutton @ 0043d916 ==== 
 * signature: undefined __watcall destroy_areabutton(undefined4 param_1)
 * body: 0043d916-0043d930;0043d934-0043d941
 */

void __watcall destroy_areabutton(longlong *param_1)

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


