
/* ==== destroy_edit_box @ 0043caaf ==== 
 * signature: undefined __watcall destroy_edit_box(undefined4 param_1)
 * body: 0043caaf-0043cacf;0043cad3-0043caec;0043caf0-0043cafd
 */

void __watcall destroy_edit_box(longlong *param_1)

{
  byte *in_ECX;
  uint in_EBX;
  
  if (DAT_0048363c == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,in_EBX,in_ECX);
  }
  if ((int)param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_1,in_EBX,in_ECX);
  }
  DestroyWindow(*(HWND *)(param_1 + 3));
  return;
}


