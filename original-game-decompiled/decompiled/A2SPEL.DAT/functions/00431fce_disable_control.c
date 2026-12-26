
/* ==== disable_control @ 00431fce ==== 
 * signature: undefined __watcall disable_control(undefined4 param_1)
 * body: 00431fce-00432048
 */

void __watcall disable_control(int param_1)

{
  byte *in_ECX;
  uint uVar1;
  
  uVar1 = param_1 * 0x1c;
  if (((*(int *)(uVar1 + 0x18 + (int)DAT_00481024) != 0) && (-1 < param_1)) &&
     (param_1 <= DAT_00481020)) {
    if (DAT_00481024 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)0x0,param_1,uVar1,in_ECX);
    }
    EnableWindow(*(HWND *)((int)DAT_00481024 + param_1 * 0x1c + 0x18),0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_00481024,param_1,uVar1,in_ECX);
}


