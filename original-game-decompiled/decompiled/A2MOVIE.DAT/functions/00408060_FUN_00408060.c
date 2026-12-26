
/* ==== FUN_00408060 @ 00408060 ==== 
 * signature: undefined __watcall FUN_00408060(char * param_1)
 * body: 00408060-004080e4
 */

void __watcall FUN_00408060(char *param_1)

{
  int iVar1;
  int *piVar2;
  char *in_EDX;
  char *extraout_EDX;
  undefined4 *in_EBX;
  char *in_stack_00000004;
  CHAR local_320 [800];
  
  if (DAT_0042ee00 == 1) {
    if (DAT_0043ea5c == 0) {
      iVar1 = FUN_0041eb10((LPCSTR)0x0,in_EDX);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0041ea70(local_320,in_stack_00000004,in_EBX);
        piVar2 = (int *)FUN_0041ea30(piVar2,extraout_EDX);
        FUN_0041e9b0(piVar2);
      }
    }
    else if (DAT_0043ea5c == 1) {
      OutputDebugStringA(local_320);
      return;
    }
  }
  return;
}


