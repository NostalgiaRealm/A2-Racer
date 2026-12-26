
/* ==== FUN_0041ba8e @ 0041ba8e ==== 
 * signature: undefined __watcall FUN_0041ba8e(int param_1, undefined2 * param_2, undefined2 param_3)
 * body: 0041ba8e-0041baea
 */

void __watcall FUN_0041ba8e(int param_1,undefined2 *param_2,undefined2 param_3)

{
  int iVar1;
  char *pcVar2;
  HWND hWnd;
  undefined2 *in_stack_00000008;
  undefined2 in_stack_0000000c;
  UINT Msg;
  WPARAM wParam;
  
  iVar1 = FUN_0040bea0(param_1);
  if (iVar1 != 0) {
    pcVar2 = (char *)FUN_0040bea0(iVar1);
    if (pcVar2 != (char *)0x3) {
      FUN_00408230(pcVar2);
    }
  }
  wParam = 0;
  Msg = 0xc4;
  *in_stack_00000008 = in_stack_0000000c;
  hWnd = (HWND)FUN_0040bf40((int)in_stack_00000008);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)in_stack_00000008);
  return;
}


