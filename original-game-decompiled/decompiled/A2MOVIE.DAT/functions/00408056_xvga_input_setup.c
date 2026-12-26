
/* ==== xvga_input_setup @ 00408056 ==== 
 * signature: undefined xvga_input_setup(void)
 * body: 00408056-00408056
 */

void __fastcall xvga_input_setup(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  char *extraout_EDX;
  undefined4 *unaff_EBX;
  CHAR aCStack_320 [800];
  
  if (DAT_0042ee00 == 1) {
    if (DAT_0043ea5c == 0) {
      iVar1 = FUN_0041eb10((LPCSTR)0x0,param_2);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0041ea70(aCStack_320,param_3,unaff_EBX);
        piVar2 = (int *)FUN_0041ea30(piVar2,extraout_EDX);
        FUN_0041e9b0(piVar2);
      }
    }
    else if (DAT_0043ea5c == 1) {
      OutputDebugStringA(aCStack_320);
      return;
    }
  }
  return;
}


