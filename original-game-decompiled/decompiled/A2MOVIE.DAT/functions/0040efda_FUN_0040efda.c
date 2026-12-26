
/* ==== FUN_0040efda @ 0040efda ==== 
 * signature: undefined __watcall FUN_0040efda(void)
 * body: 0040efda-0040f034;0040f036-0040f063
 */

undefined4 __watcall
FUN_0040efda(LPCSTR param_1,undefined4 param_2,uint param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  char *pcVar2;
  uint extraout_EDX;
  uint uVar3;
  uint extraout_EDX_00;
  int iVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  piVar1 = FUN_0040cb00(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  iVar4 = 0xd;
  uVar3 = extraout_EDX;
  do {
    pcVar2 = (char *)FUN_0041e6b0((char *)&param_5,uVar3,param_3,param_4);
    iVar4 = iVar4 + -1;
    uVar3 = extraout_EDX_00;
  } while (iVar4 != 0);
  piVar1 = &uStack_4;
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,param_3,piVar1);
  piVar1 = (int *)FUN_0041e6b0(pcVar2,(int)&uStack_4 + 2,param_3,piVar1);
  FUN_0040cc70(piVar1);
  return 0;
}


