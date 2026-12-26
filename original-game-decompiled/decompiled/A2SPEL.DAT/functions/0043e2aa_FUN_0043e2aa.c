
/* ==== FUN_0043e2aa @ 0043e2aa ==== 
 * signature: undefined __watcall FUN_0043e2aa(undefined4 param_1)
 * body: 0043e2aa-0043e2c4;0043e2c8-0043e2d5
 */

void __watcall FUN_0043e2aa(longlong *param_1)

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


