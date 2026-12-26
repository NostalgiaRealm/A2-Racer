
/* ==== FUN_00408230 @ 00408230 ==== 
 * signature: undefined4 __watcall FUN_00408230(char * param_1)
 * body: 00408230-00408253
 */

undefined4 __watcall FUN_00408230(char *param_1)

{
  int iVar1;
  int *piVar2;
  UINT UVar3;
  undefined4 extraout_EDX;
  undefined4 *in_EBX;
  char local_190 [400];
  
  iVar1 = FUN_0041ea70(&stack0x00000008,local_190,in_EBX);
  FUN_00408040(iVar1,extraout_EDX);
  FUN_00408060(local_190);
  ShowWindow(DAT_0043ea20,6);
  iVar1 = FUN_00401a40();
  while (iVar1 != 0) {
    iVar1 = FUN_00401a40();
  }
  piVar2 = (int *)MessageBoxExA(DAT_0043ea20,local_190,&DAT_0042ee90,0x10010,0);
  UVar3 = FUN_00406ac0(piVar2);
  FUN_0041e570(UVar3);
  return 0;
}


