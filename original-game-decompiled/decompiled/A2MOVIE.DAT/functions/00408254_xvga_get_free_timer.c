
/* ==== xvga_get_free_timer @ 00408254 ==== 
 * signature: undefined xvga_get_free_timer(void)
 * body: 00408254-004082bb;004082bd-004082ca
 */

undefined4 __fastcall xvga_get_free_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int *piVar2;
  UINT UVar3;
  
  FUN_00408040(in_EAX,param_2);
  FUN_00408060(&stack0x00000008);
  ShowWindow(DAT_0043ea20,6);
  iVar1 = FUN_00401a40();
  while (iVar1 != 0) {
    iVar1 = FUN_00401a40();
  }
  piVar2 = (int *)MessageBoxExA(DAT_0043ea20,&stack0x00000008,&DAT_0042ee90,0x10010,0);
  UVar3 = FUN_00406ac0(piVar2);
  FUN_0041e570(UVar3);
  return 0;
}


