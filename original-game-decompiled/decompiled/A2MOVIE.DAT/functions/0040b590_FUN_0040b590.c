
/* ==== FUN_0040b590 @ 0040b590 ==== 
 * signature: undefined __watcall FUN_0040b590(int param_1, undefined4 param_2)
 * body: 0040b590-0040b5af;0040b5b1-0040b68e
 */

void __watcall FUN_0040b590(int param_1,undefined4 param_2)

{
  HWND hWnd;
  char *pcVar1;
  HWND pHVar2;
  int iVar3;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  iVar3 = in_stack_00000004 * 0x1c;
  if (((*(int *)(DAT_0043eaa8 + iVar3 + 0x18) == 0) || (in_stack_00000004 < 0)) ||
     (DAT_0043eaa4 < in_stack_00000004)) {
    FUN_00408230(DAT_0043eaa8);
  }
  if (DAT_0043eaa8 == (char *)0x0) {
    FUN_00408230((char *)0x0);
  }
  *(undefined4 *)(DAT_0043eaa8 + iVar3 + 0x14) = *(undefined4 *)(DAT_0043eaa8 + iVar3 + 0x10);
  *(undefined4 *)(DAT_0043eaa8 + iVar3 + 0x10) = in_stack_00000008;
  pcVar1 = DAT_0043eaa8;
  switch(in_stack_00000008) {
  case 1:
    hWnd = *(HWND *)(DAT_0043eaa8 + iVar3 + 0x18);
    pHVar2 = GetFocus();
    if (pHVar2 != hWnd) {
      if (*(int *)(pcVar1 + iVar3 + 8) == 4) {
        FUN_00408230((char *)pHVar2);
        return;
      }
      SetFocus(hWnd);
      return;
    }
    break;
  case 2:
    EnableWindow(*(HWND *)(DAT_0043eaa8 + iVar3 + 0x18),0);
    return;
  case 3:
    EnableWindow(*(HWND *)(DAT_0043eaa8 + iVar3 + 0x18),1);
    break;
  case 4:
    DAT_00431ab0 = in_stack_00000004;
    return;
  }
  return;
}


