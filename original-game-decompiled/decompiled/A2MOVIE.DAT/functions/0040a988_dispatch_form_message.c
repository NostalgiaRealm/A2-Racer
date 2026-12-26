
/* ==== dispatch_form_message @ 0040a988 ==== 
 * signature: undefined dispatch_form_message(void)
 * body: 0040a988-0040a988
 */

undefined4 __fastcall dispatch_form_message(undefined4 param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  undefined8 uVar3;
  short unaff_retaddr;
  
  iVar1 = (int)unaff_retaddr;
  *(char *)(iVar1 + -0x75) = *(char *)(iVar1 + -0x75) + param_2 + '\x01';
  *(int *)(unaff_EBP + 0x502174c0) = *(int *)(unaff_EBP + 0x502174c0) + iVar1;
  pcVar2 = FUN_00408490(iVar1);
  FUN_00408230(pcVar2);
  FUN_004072b0();
  iVar1 = func_0x00407310();
  if (iVar1 == 0) {
    FUN_00408060((char *)0x0);
  }
  FUN_00408060(DAT_0042ec84);
  uVar3 = (**(code **)(*piRam0043ea14 + 0x54))(piRam0043ea14,DAT_0042ec7c,DAT_0042ec80,DAT_0042ec84)
  ;
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != 0) {
    pcVar2 = FUN_00408490((int)uVar3);
    FUN_00408230(pcVar2);
    iVar1 = extraout_EDX;
  }
  FUN_00412d50(DAT_0042ec80,iVar1,unaff_EBX,DAT_0042ec7c);
  pcVar2 = (char *)func_0x00409e70();
  FUN_00408060(pcVar2);
  pcVar2 = (char *)func_0x00409a80();
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  FUN_00406d30();
  return 1;
}


