
/* ==== FUN_0043dc3e @ 0043dc3e ==== 
 * signature: undefined __watcall FUN_0043dc3e(undefined4 param_1)
 * body: 0043dc3e-0043dc58
 */

void __watcall FUN_0043dc3e(longlong *param_1)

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


