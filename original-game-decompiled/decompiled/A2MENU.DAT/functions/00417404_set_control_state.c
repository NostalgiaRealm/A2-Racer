
/* ==== set_control_state @ 00417404 ==== 
 * signature: noreturn undefined __watcall set_control_state(undefined4 param_1, undefined4 param_2)
 * body: 00417404-00417440;00417444-00417461;00417465-004174e8;004174f1-00417516
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417441-00417443 00417462-00417464 004174e9-004174f0 00417441-00417443 00417462-00417464 004174e9-004174f0
 */

void __watcall set_control_state(int param_1,undefined4 param_2)

{
  int iVar1;
  HWND pHVar2;
  byte *pbVar3;
  int iVar4;
  BOOL bEnable;
  
  if (((*(int *)(DAT_004423ec + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_004423e8 < param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(param_1 * 7));
  }
  if (DAT_004423ec == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(param_1 * 7));
  }
  iVar4 = param_1 * 0x1c;
  *(undefined4 *)(iVar4 + 0x14 + DAT_004423ec) = *(undefined4 *)(iVar4 + 0x10 + DAT_004423ec);
  *(undefined4 *)(iVar4 + 0x10 + DAT_004423ec) = param_2;
  iVar1 = DAT_004423ec;
  switch(param_2) {
  case 1:
    pHVar2 = GetFocus();
    if (pHVar2 != *(HWND *)(iVar1 + 0x18 + iVar4)) {
      pbVar3 = (byte *)(DAT_004423ec + iVar4);
      if (*(int *)(pbVar3 + 8) == 4) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
      SetFocus(*(HWND *)(pbVar3 + 0x18));
      return;
    }
    break;
  case 2:
    bEnable = 0;
    pHVar2 = *(HWND *)(iVar4 + 0x18 + DAT_004423ec);
    goto LAB_004174fd;
  case 3:
    bEnable = 1;
    pHVar2 = *(HWND *)(iVar4 + 0x18 + DAT_004423ec);
LAB_004174fd:
    EnableWindow(pHVar2,bEnable);
    return;
  case 4:
    DAT_00435f70 = param_1;
  }
  return;
}


