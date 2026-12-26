
/* ==== FUN_0041c1b0 @ 0041c1b0 ==== 
 * signature: undefined __watcall FUN_0041c1b0(int param_1)
 * body: 0041c1b0-0041c235
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0041c1b0(int param_1)

{
  int iVar1;
  int in_EDX;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar2;
  WPARAM wParam;
  
  iVar2 = 4;
  do {
    param_1 = FUN_0040bd60(param_1,in_EDX);
    iVar1 = extraout_EDX;
    if (param_1 == -1) goto LAB_0041c1e8;
    param_1 = FUN_0040c0e0(param_1);
    in_EDX = extraout_EDX_00;
  } while (*(int *)(param_1 + 0x1d) != iVar2);
  *(undefined4 *)(param_1 + 0x1d) = 0;
LAB_0041c210:
  wParam = 0;
  _DAT_0043f43c = (HWND)FUN_0040bf40(param_1);
  _DAT_0043f438 = wParam;
  SendMessageA(_DAT_0043f43c,0x2b,wParam,0x43f428);
  return;
LAB_0041c1e8:
  do {
    iVar1 = FUN_0040bdd0(param_1,iVar1);
    if (iVar1 == -1) {
      return;
    }
    param_1 = FUN_0040c0e0(iVar1);
    iVar1 = extraout_EDX_01;
  } while (*(int *)(param_1 + 0x1d) != iVar2);
  *(undefined4 *)(param_1 + 0x1d) = 0;
  goto LAB_0041c210;
}


