
/* ==== __RemoveThreadData_ @ 004131b5 ==== 
 * signature: undefined __RemoveThreadData_(void)
 * body: 004131b5-004131fe;00413200-00413227
 */

void __fastcall __RemoveThreadData_(int param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int iStack00000010;
  int iStack00000014;
  int iStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  char *in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (in_EAX < 0) {
    in_EAX = 0;
  }
  iStack0000001c = param_1;
  if (unaff_EBX < param_1) {
    iStack0000001c = unaff_EBX;
  }
  if (unaff_EBP < unaff_EDI) {
    unaff_EDI = unaff_EBP;
  }
  if ((param_2 < unaff_EDI) && (in_EAX < iStack0000001c)) {
    uStack00000020 = in_stack_0000004c;
    uStack00000028 = in_stack_00000054;
    uStack00000024 = in_stack_00000050;
    uStack0000002c = in_stack_00000058;
    iStack00000010 = param_2;
    iStack00000014 = in_EAX;
    if (in_stack_00000038 == 0) {
      FUN_00409010(DAT_0043ea28);
      if (in_stack_00000034 == (char *)0x0) {
        iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&stack0x00000020,DAT_0043ea28,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
        }
      }
      else if (in_stack_00000034 == (char *)0x1) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&stack0x00000020,DAT_0043ea2c,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else if (in_stack_00000034 == (char *)0x2) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea28 + 0x14))
                          (DAT_0043ea28,&stack0x00000020,DAT_0043ea10,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
    }
    else if (in_stack_00000038 == 1) {
      FUN_00409010(DAT_0043ea2c);
      if (in_stack_00000034 == (char *)0x0) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&stack0x00000020,DAT_0043ea28,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else if (in_stack_00000034 == (char *)0x1) {
        iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&stack0x00000020,DAT_0043ea2c,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else if (in_stack_00000034 == (char *)0x2) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea2c + 0x14))
                          (DAT_0043ea2c,&stack0x00000020,DAT_0043ea10,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
    }
    else {
      if (in_stack_00000038 != 2) {
        FUN_00408230(in_stack_00000034);
        return;
      }
      FUN_00409010((int *)0x0);
      if (in_stack_00000034 == (char *)0x0) {
        FUN_00409010(DAT_0043ea28);
        iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&stack0x00000020,DAT_0043ea28,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else if (in_stack_00000034 == (char *)0x1) {
        FUN_00409010((int *)0x0);
        iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&stack0x00000020,DAT_0043ea2c,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
      else if (in_stack_00000034 == (char *)0x2) {
        iVar1 = (**(code **)(*DAT_0043ea10 + 0x14))
                          (DAT_0043ea10,&stack0x00000020,DAT_0043ea10,&stack0x00000010);
        if (iVar1 != 0) {
          pcVar2 = FUN_00408490(iVar1);
          FUN_00408230(pcVar2);
          return;
        }
      }
    }
  }
  return;
}


