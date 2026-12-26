
/* ==== FUN_0040f8ea @ 0040f8ea ==== 
 * signature: undefined __watcall FUN_0040f8ea(void)
 * body: 0040f8ea-0040f973
 */

undefined4 __watcall
FUN_0040f8ea(LPCSTR param_1,undefined4 param_2,uint param_3,int *param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int *piVar1;
  char *pcVar2;
  uint extraout_EDX;
  uint extraout_EDX_00;
  char acStack_38 [16];
  int iStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  
  piVar1 = FUN_0040cb00(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  pcVar2 = (char *)FUN_0041e6b0(acStack_38,extraout_EDX,param_3,param_4);
  FUN_0041e6b0(pcVar2,extraout_EDX_00,param_3,&iStack_28);
  *param_6 = piStack_24;
  *param_7 = uStack_20;
  FUN_0040cc70(piStack_24);
  return 0;
}


