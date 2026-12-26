
/* ==== set_control_state @ 00431e34 ==== 
 * signature: noreturn HWND __watcall set_control_state(undefined4 param_1, uint param_2)
 * body: 00431e34-00431e70;00431e74-00431e91;00431e95-00431f18;00431f21-00431f46
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00431e71-00431e73 00431e92-00431e94 00431f19-00431f20
 */

HWND __watcall set_control_state(uint param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  HWND pHVar2;
  byte *in_ECX;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  BOOL bEnable;
  
  if (((*(int *)(DAT_00481024 + 0x18 + param_1 * 0x1c) == 0) || ((int)param_1 < 0)) ||
     (DAT_00481020 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_1 * 7),param_2,param_1,in_ECX);
  }
  if (DAT_00481024 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(param_1 * 7),param_2,param_1,in_ECX);
  }
  iVar3 = param_1 * 0x1c;
  *(undefined4 *)(iVar3 + 0x14 + DAT_00481024) = *(undefined4 *)(iVar3 + 0x10 + DAT_00481024);
  *(uint *)(iVar3 + 0x10 + DAT_00481024) = param_2;
  iVar1 = DAT_00481024;
  pHVar2 = (HWND)(param_2 - 1);
  switch(pHVar2) {
  case (HWND)0x0:
    pHVar2 = GetFocus();
    if (pHVar2 != *(HWND *)(iVar1 + 0x18 + iVar3)) {
      __return_storage_ptr__ = (longlong *)(DAT_00481024 + iVar3);
      if ((int)__return_storage_ptr__[1] == 4) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,param_1,extraout_ECX);
      }
      pHVar2 = SetFocus(*(HWND *)(__return_storage_ptr__ + 3));
      return pHVar2;
    }
    break;
  case (HWND)0x1:
    bEnable = 0;
    pHVar2 = *(HWND *)(iVar3 + 0x18 + DAT_00481024);
    goto LAB_00431f2d;
  case (HWND)0x2:
    bEnable = 1;
    pHVar2 = *(HWND *)(iVar3 + 0x18 + DAT_00481024);
LAB_00431f2d:
    pHVar2 = (HWND)EnableWindow(pHVar2,bEnable);
    return pHVar2;
  case (HWND)0x3:
    DAT_00459ba4 = param_1;
  }
  return pHVar2;
}


