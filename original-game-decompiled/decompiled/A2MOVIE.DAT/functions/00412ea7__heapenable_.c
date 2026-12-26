
/* ==== _heapenable_ @ 00412ea7 ==== 
 * signature: undefined _heapenable_(void)
 * body: 00412ea7-00412ec7;00412ee7-00412f39;00412f5d-00412f8c;00412f8e-0041300c;00413030-00413071;00413073-0041309d
 */

void __fastcall _heapenable_(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 unaff_EBX;
  bool in_ZF;
  undefined4 uStack0000001c;
  int *in_stack_00000034;
  
  uStack0000001c = param_2;
  if (in_ZF) {
    FUN_00409010(DAT_0043ea28);
    if (in_stack_00000034 == (int *)0x1) {
      FUN_00409010((int *)0x1);
      iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                        (DAT_0043ea28,&stack0x00000020,DAT_0043ea2c,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
    else {
      FUN_00409010(in_stack_00000034);
      iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                        (DAT_0043ea28,&stack0x00000020,DAT_0043ea10,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
      }
    }
  }
  else if (in_EAX == 1) {
    FUN_00409010(DAT_0043ea2c);
    if (in_stack_00000034 == (int *)0x0) {
      FUN_00409010((int *)0x0);
      iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                        (DAT_0043ea2c,&stack0x00000020,DAT_0043ea28,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
    else {
      FUN_00409010(in_stack_00000034);
      iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                        (DAT_0043ea2c,&stack0x00000020,DAT_0043ea10,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
  }
  else {
    if (in_EAX != 2) {
      FUN_00408230((char *)in_stack_00000034);
      return;
    }
    FUN_00409010((int *)0x0);
    if (in_stack_00000034 == (int *)0x0) {
      FUN_00409010((int *)0x0);
      iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                        (DAT_0043ea10,&stack0x00000020,DAT_0043ea28,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
    else {
      FUN_00409010(DAT_0043ea2c);
      iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                        (DAT_0043ea10,&stack0x00000020,DAT_0043ea2c,&stack0x00000010,unaff_EBX,0);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
  }
  return;
}


